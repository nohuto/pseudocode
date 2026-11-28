/*
 * XREFs of ProcessRedirectLayerForNonNativeTCP @ 0x1C013AAA8
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C002DBE0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     AleInspectConnectRequest @ 0x1C001B428 (AleInspectConnectRequest.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1C0088880 (IN6ADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     AleRedirectRecordDereference @ 0x1C01391D8 (AleRedirectRecordDereference.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0139200 (AlepCreateRedirectCallbackContext.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C01393AC (AlepDestroyRedirectCallbackContext.c)
 *     TlShimFixupRedirectRecord @ 0x1C013AF64 (TlShimFixupRedirectRecord.c)
 *     TlShimInjectRedirectedPacket @ 0x1C013AFA8 (TlShimInjectRedirectedPacket.c)
 *     TlShimQueryNonTcpRedirectRecords @ 0x1C013B4DC (TlShimQueryNonTcpRedirectRecords.c)
 *     AleHasRedirectRecordForFlow @ 0x1C014383C (AleHasRedirectRecordForFlow.c)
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
  __int64 v13; // r15
  void **v14; // r14
  __int128 v15; // xmm0
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // ebx
  int RedirectCallbackContext; // eax
  __int64 v21; // rcx
  int v23; // eax
  __int64 v24; // rcx
  size_t Size; // [rsp+38h] [rbp-D0h]
  size_t Sizea; // [rsp+38h] [rbp-D0h]
  size_t NumberOfBytes; // [rsp+48h] [rbp-C0h]
  size_t NumberOfBytesa; // [rsp+48h] [rbp-C0h]
  IPPROTO v29[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-98h] BYREF
  void **v31; // [rsp+78h] [rbp-90h] BYREF
  __int64 v32; // [rsp+80h] [rbp-88h]
  _DWORD *v33; // [rsp+88h] [rbp-80h]
  __int64 v34; // [rsp+90h] [rbp-78h] BYREF
  __int64 v35; // [rsp+98h] [rbp-70h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-68h]
  __int128 Src[8]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v38[64]; // [rsp+128h] [rbp+20h] BYREF

  v33 = a7;
  v32 = a8;
  v29[1] = a2;
  v36 = a10;
  memset(v38, 0, sizeof(v38));
  memset(Src, 0, sizeof(Src));
  v13 = 0LL;
  v35 = 0LL;
  LOBYTE(v29[0]) = 0;
  v14 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v34 = 0LL;
  if ( a3 == 2 )
  {
    INETADDR_SETSOCKADDR(2, (__int64)v38, **(int ***)(a6 + 16), *(_DWORD *)(a9 + 8), a4);
    WORD1(Src[0]) = a5;
    LOWORD(Src[0]) = 2;
    DWORD1(Src[0]) = *v33;
  }
  else
  {
    IN6ADDR_SETSOCKADDR((__int64)v38, **(__int128 ***)(a6 + 16), *(_DWORD *)(a9 + 8), a4);
    LOWORD(Src[0]) = 23;
    WORD1(Src[0]) = a5;
    v15 = *(_OWORD *)v33;
    DWORD2(Src[1]) = *(_DWORD *)(a9 + 8);
    *(__int128 *)((char *)Src + 8) = v15;
  }
  if ( !(unsigned __int8)AleHasRedirectRecordForFlow(*a1, Src, &v30) )
  {
    TlShimQueryNonTcpRedirectRecords(a3 != 2 ? 0x29 : 0, a9, &v34);
    v13 = v34;
    RedirectCallbackContext = AlepCreateRedirectCallbackContext(
                                v32,
                                Src,
                                *a1,
                                *(const void **)(a9 + 16),
                                *(_DWORD *)(a9 + 24),
                                *(void **)(a9 + 32),
                                *(_DWORD *)(a9 + 40),
                                ***(_DWORD ***)(a6 + 8),
                                v29[1],
                                v34,
                                (void **)&v31);
    v19 = RedirectCallbackContext;
    if ( RedirectCallbackContext )
    {
      WfpReportSysErrorAsNtStatus(v21, (int)"AlepCreateRedirectCallbackContext", RedirectCallbackContext);
      v14 = v31;
    }
    else
    {
      v14 = v31;
      v13 = 0LL;
      v23 = AleInspectConnectRequest(
              *a1,
              (__int64)v31[23],
              (__int64)TlShimInspectConnectRequestComplete,
              0LL,
              (__int64)v31,
              v29[1],
              v36,
              v38,
              Src,
              &v35,
              v29,
              (__int64)&v30);
      v19 = v23;
      if ( v23 == 259 )
        return v19;
      if ( v23 )
      {
        WfpReportSysErrorAsNtStatus(v24, (int)"AleInspectConnectRequest", v23);
      }
      else if ( LOBYTE(v29[0]) )
      {
        v16 = v30;
        TlShimFixupRedirectRecord(*a1, v30, v14 + 23);
        LODWORD(NumberOfBytesa) = *(_DWORD *)(a9 + 40);
        LODWORD(Sizea) = *(_DWORD *)(a9 + 24);
        v17 = TlShimInjectRedirectedPacket(
                Src,
                *a1,
                *(void **)(a9 + 16),
                Sizea,
                *(void **)(a9 + 32),
                NumberOfBytesa,
                (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
                v29[1]);
        v19 = v17;
        if ( !v17 )
        {
          v16 = 0LL;
          v19 = 259;
          goto LABEL_11;
        }
        goto LABEL_6;
      }
    }
    v16 = v30;
    goto LABEL_11;
  }
  v16 = v30;
  LODWORD(NumberOfBytes) = *(_DWORD *)(a9 + 40);
  LODWORD(Size) = *(_DWORD *)(a9 + 24);
  v17 = TlShimInjectRedirectedPacket(
          (void *)(v30 + 184),
          *a1,
          *(void **)(a9 + 16),
          Size,
          *(void **)(a9 + 32),
          NumberOfBytes,
          (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
          v29[1]);
  v19 = v17;
  if ( !v17 )
    return 259;
LABEL_6:
  WfpReportSysErrorAsNtStatus(v18, (int)"AlepInjectRedirectedPacket", v17);
LABEL_11:
  if ( v16 )
    AleRedirectRecordDereference(v16);
  if ( v14 )
    AlepDestroyRedirectCallbackContext(v14);
  if ( v13 )
    AleRedirectRecordDereference(v13);
  return v19;
}
