/*
 * XREFs of ProcessRedirectLayerForNonNativeTCP @ 0x1C0132A30
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0011BF0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 *     AleInspectConnectRequest @ 0x1C0078D3C (AleInspectConnectRequest.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     AleRedirectRecordDereference @ 0x1C0131164 (AleRedirectRecordDereference.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C013118C (AlepCreateRedirectCallbackContext.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C0131338 (AlepDestroyRedirectCallbackContext.c)
 *     TlShimFixupRedirectRecord @ 0x1C0132EE8 (TlShimFixupRedirectRecord.c)
 *     TlShimInjectRedirectedPacket @ 0x1C0132F2C (TlShimInjectRedirectedPacket.c)
 *     TlShimQueryNonTcpRedirectRecords @ 0x1C013345C (TlShimQueryNonTcpRedirectRecords.c)
 *     AleHasRedirectRecordForFlow @ 0x1C013B1FC (AleHasRedirectRecordForFlow.c)
 */

__int64 __fastcall ProcessRedirectLayerForNonNativeTCP(
        __int64 *a1,
        IPPROTO a2,
        __int16 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // r15
  int v14; // r9d
  void **v15; // r14
  __int128 **v16; // r8
  __int128 *v17; // r8
  __int128 v18; // xmm0
  __int64 v19; // rdi
  int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // ebx
  int RedirectCallbackContext; // eax
  __int64 v24; // rcx
  int v26; // eax
  __int64 v27; // rcx
  size_t Size; // [rsp+38h] [rbp-D0h]
  size_t Sizea; // [rsp+38h] [rbp-D0h]
  size_t NumberOfBytes; // [rsp+48h] [rbp-C0h]
  size_t NumberOfBytesa; // [rsp+48h] [rbp-C0h]
  IPPROTO v32[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h]
  void **v35; // [rsp+80h] [rbp-88h] BYREF
  __int64 v36; // [rsp+88h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-78h] BYREF
  __int64 v38; // [rsp+98h] [rbp-70h]
  __int128 Src[8]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v40[64]; // [rsp+128h] [rbp+20h] BYREF

  v10 = 0LL;
  v34 = a8;
  HIWORD(v32[0]) = a3;
  v32[1] = a2;
  v38 = a10;
  memset(v40, 0, sizeof(v40));
  memset(Src, 0, sizeof(Src));
  v14 = *(_DWORD *)(a9 + 8);
  v37 = 0LL;
  LOBYTE(v32[0]) = 0;
  v15 = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  v16 = *(__int128 ***)(a6 + 16);
  v36 = 0LL;
  v17 = *v16;
  if ( a3 == 2 )
  {
    INETADDR_SETSOCKADDR(2, (__int64)v40, v17, v14, a4);
    WORD1(Src[0]) = a5;
    DWORD1(Src[0]) = *a7;
    LOWORD(Src[0]) = 2;
  }
  else
  {
    INETADDR_SETSOCKADDR(23, (__int64)v40, v17, v14, a4);
    v18 = *(_OWORD *)a7;
    LOWORD(Src[0]) = 23;
    WORD1(Src[0]) = a5;
    DWORD2(Src[1]) = *(_DWORD *)(a9 + 8);
    *(__int128 *)((char *)Src + 8) = v18;
  }
  if ( !(unsigned __int8)AleHasRedirectRecordForFlow(*a1, Src, &v33) )
  {
    TlShimQueryNonTcpRedirectRecords(HIWORD(v32[0]) != 2 ? 0x29 : 0, a9, &v36);
    v10 = v36;
    RedirectCallbackContext = AlepCreateRedirectCallbackContext(
                                v34,
                                Src,
                                *a1,
                                *(const void **)(a9 + 16),
                                *(_DWORD *)(a9 + 24),
                                *(void **)(a9 + 32),
                                *(_DWORD *)(a9 + 40),
                                ***(_DWORD ***)(a6 + 8),
                                v32[1],
                                v36,
                                (void **)&v35);
    v22 = RedirectCallbackContext;
    if ( RedirectCallbackContext )
    {
      WfpReportSysErrorAsNtStatus(v24, (int)"AlepCreateRedirectCallbackContext", RedirectCallbackContext);
      v15 = v35;
    }
    else
    {
      v15 = v35;
      v10 = 0LL;
      v26 = AleInspectConnectRequest(
              *a1,
              (__int64)v35[23],
              (__int64)TlShimInspectConnectRequestComplete,
              0LL,
              (__int64)v35,
              v32[1],
              v38,
              v40,
              Src,
              &v37,
              v32,
              (__int64)&v33);
      v22 = v26;
      if ( v26 == 259 )
        return v22;
      if ( v26 )
      {
        WfpReportSysErrorAsNtStatus(v27, (int)"AleInspectConnectRequest", v26);
      }
      else if ( LOBYTE(v32[0]) )
      {
        v19 = v33;
        TlShimFixupRedirectRecord(*a1, v33, v15 + 23);
        LODWORD(NumberOfBytesa) = *(_DWORD *)(a9 + 40);
        LODWORD(Sizea) = *(_DWORD *)(a9 + 24);
        v20 = TlShimInjectRedirectedPacket(
                Src,
                *a1,
                *(void **)(a9 + 16),
                Sizea,
                *(void **)(a9 + 32),
                NumberOfBytesa,
                (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
                v32[1]);
        v22 = v20;
        if ( !v20 )
        {
          v19 = 0LL;
          v22 = 259;
          goto LABEL_11;
        }
        goto LABEL_6;
      }
    }
    v19 = v33;
    goto LABEL_11;
  }
  v19 = v33;
  LODWORD(NumberOfBytes) = *(_DWORD *)(a9 + 40);
  LODWORD(Size) = *(_DWORD *)(a9 + 24);
  v20 = TlShimInjectRedirectedPacket(
          (void *)(v33 + 184),
          *a1,
          *(void **)(a9 + 16),
          Size,
          *(void **)(a9 + 32),
          NumberOfBytes,
          (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
          v32[1]);
  v22 = v20;
  if ( !v20 )
    return 259;
LABEL_6:
  WfpReportSysErrorAsNtStatus(v21, (int)"AlepInjectRedirectedPacket", v20);
LABEL_11:
  if ( v19 )
    AleRedirectRecordDereference(v19);
  if ( v15 )
    AlepDestroyRedirectCallbackContext(v15);
  if ( v10 )
    AleRedirectRecordDereference(v10);
  return v22;
}
