/*
 * XREFs of ProcessRedirectLayerForNonNativeTCP @ 0x1C0139658
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0016CB0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     AleInspectConnectRequest @ 0x1C0076050 (AleInspectConnectRequest.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     AleRedirectRecordDereference @ 0x1C0137CA8 (AleRedirectRecordDereference.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0137CD8 (AlepCreateRedirectCallbackContext.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C0137E88 (AlepDestroyRedirectCallbackContext.c)
 *     TlShimFixupRedirectRecord @ 0x1C0139B1C (TlShimFixupRedirectRecord.c)
 *     TlShimInjectRedirectedPacket @ 0x1C0139B68 (TlShimInjectRedirectedPacket.c)
 *     TlShimQueryNonTcpRedirectRecords @ 0x1C013A094 (TlShimQueryNonTcpRedirectRecords.c)
 *     AleHasRedirectRecordForFlow @ 0x1C01425B8 (AleHasRedirectRecordForFlow.c)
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
  int v13; // r9d
  __int64 v14; // r15
  void **v15; // r14
  __int128 *v16; // r8
  __int128 v17; // xmm0
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // r8
  int RedirectCallbackContext; // eax
  __int64 v25; // rcx
  int v27; // eax
  __int64 v28; // rcx
  size_t Size; // [rsp+38h] [rbp-D0h]
  size_t Sizea; // [rsp+38h] [rbp-D0h]
  size_t NumberOfBytes; // [rsp+48h] [rbp-C0h]
  size_t NumberOfBytesa; // [rsp+48h] [rbp-C0h]
  IPPROTO v33[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-98h] BYREF
  __int64 v35; // [rsp+78h] [rbp-90h] BYREF
  __int64 v36; // [rsp+80h] [rbp-88h]
  __int64 v37; // [rsp+88h] [rbp-80h] BYREF
  __int64 v38; // [rsp+90h] [rbp-78h] BYREF
  __int64 v39; // [rsp+98h] [rbp-70h]
  _QWORD Src[16]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v41[8]; // [rsp+128h] [rbp+20h] BYREF

  v36 = a8;
  HIWORD(v33[0]) = a3;
  v33[1] = a2;
  v39 = a10;
  memset(v41, 0, sizeof(v41));
  memset(Src, 0, sizeof(Src));
  v13 = *(_DWORD *)(a9 + 8);
  v14 = 0LL;
  v38 = 0LL;
  LOBYTE(v33[0]) = 0;
  v15 = 0LL;
  v35 = 0LL;
  v34 = 0LL;
  v37 = 0LL;
  v16 = **(__int128 ***)(a6 + 16);
  if ( a3 == 2 )
  {
    INETADDR_SETSOCKADDR(2, (__int64)v41, v16, v13, a4);
    WORD1(Src[0]) = a5;
    HIDWORD(Src[0]) = *a7;
    LOWORD(Src[0]) = 2;
  }
  else
  {
    INETADDR_SETSOCKADDR(23, (__int64)v41, v16, v13, a4);
    v17 = *(_OWORD *)a7;
    LOWORD(Src[0]) = 23;
    WORD1(Src[0]) = a5;
    LODWORD(Src[3]) = *(_DWORD *)(a9 + 8);
    *(_OWORD *)&Src[1] = v17;
  }
  if ( !(unsigned __int8)AleHasRedirectRecordForFlow((PKSPIN_LOCK)*a1) )
  {
    TlShimQueryNonTcpRedirectRecords(HIWORD(v33[0]) != 2 ? 0x29 : 0, a9, &v37);
    v14 = v37;
    RedirectCallbackContext = AlepCreateRedirectCallbackContext(
                                v36,
                                Src,
                                *a1,
                                *(const void **)(a9 + 16),
                                *(_DWORD *)(a9 + 24),
                                *(void **)(a9 + 32),
                                *(_DWORD *)(a9 + 40),
                                ***(_DWORD ***)(a6 + 8),
                                v33[1],
                                v37,
                                (void **)&v35);
    v21 = RedirectCallbackContext;
    if ( RedirectCallbackContext )
    {
      WfpReportSysErrorAsNtStatus(v25, (int)"AlepCreateRedirectCallbackContext", RedirectCallbackContext);
      v15 = (void **)v35;
    }
    else
    {
      v15 = (void **)v35;
      v14 = 0LL;
      v27 = AleInspectConnectRequest(
              (unsigned int *)*a1,
              *(_QWORD *)(v35 + 184),
              (__int64)TlShimInspectConnectRequestComplete,
              0LL,
              v35,
              v33[1],
              v39,
              v41,
              Src,
              &v38,
              v33,
              (__int64)&v34);
      v21 = v27;
      if ( v27 == 259 )
        return v21;
      if ( v27 )
      {
        WfpReportSysErrorAsNtStatus(v28, (int)"AleInspectConnectRequest", v27);
      }
      else if ( LOBYTE(v33[0]) )
      {
        v18 = v34;
        TlShimFixupRedirectRecord(*a1, v34, v15 + 23);
        LODWORD(NumberOfBytesa) = *(_DWORD *)(a9 + 40);
        LODWORD(Sizea) = *(_DWORD *)(a9 + 24);
        v19 = TlShimInjectRedirectedPacket(
                Src,
                *a1,
                *(void **)(a9 + 16),
                Sizea,
                *(void **)(a9 + 32),
                NumberOfBytesa,
                (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
                v33[1]);
        v21 = v19;
        if ( !v19 )
        {
          v18 = 0LL;
          v21 = 259;
          goto LABEL_11;
        }
        goto LABEL_6;
      }
    }
    v18 = v34;
    goto LABEL_11;
  }
  v18 = v34;
  LODWORD(NumberOfBytes) = *(_DWORD *)(a9 + 40);
  LODWORD(Size) = *(_DWORD *)(a9 + 24);
  v19 = TlShimInjectRedirectedPacket(
          (void *)(v34 + 184),
          *a1,
          *(void **)(a9 + 16),
          Size,
          *(void **)(a9 + 32),
          NumberOfBytes,
          (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
          v33[1]);
  v21 = v19;
  if ( !v19 )
    return 259;
LABEL_6:
  WfpReportSysErrorAsNtStatus(v20, (int)"AlepInjectRedirectedPacket", v19);
LABEL_11:
  if ( v18 )
    AleRedirectRecordDereference(v18);
  if ( v15 )
    AlepDestroyRedirectCallbackContext(v15, v22, v23);
  if ( v14 )
    AleRedirectRecordDereference(v14);
  return v21;
}
