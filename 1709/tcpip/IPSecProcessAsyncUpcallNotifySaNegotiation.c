/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C023A500
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C0164B3C (WfpFreeToNPagedLookAsideList.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C018A800 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4 @ 0x1C018E918 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6 @ 0x1C018EA7C (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 *     IPSecDeleteInboundSa @ 0x1C0229554 (IPSecDeleteInboundSa.c)
 *     IPsecCopyIPsecIdInternalToPublic @ 0x1C022B554 (IPsecCopyIPsecIdInternalToPublic.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C023A3F4 (IPSecDerefOutstandingUpcall.c)
 */

void __fastcall IPSecProcessAsyncUpcallNotifySaNegotiation(__int64 *a1)
{
  __int64 v2; // r14
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rsi
  int v5; // eax
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rcx
  int v8; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v9; // [rsp+68h] [rbp-98h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+70h] [rbp-90h] BYREF
  __int64 v11; // [rsp+78h] [rbp-88h]
  __int64 *v12; // [rsp+80h] [rbp-80h] BYREF
  __int128 v13; // [rsp+90h] [rbp-70h]
  _QWORD v14[10]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v15[48]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE Buf1[64]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v17; // [rsp+160h] [rbp+60h]
  _BYTE v18[96]; // [rsp+170h] [rbp+70h] BYREF

  memset(v14, 0, sizeof(v14));
  v9 = 0LL;
  v2 = 0LL;
  memset(v15, 0, sizeof(v15));
  v8 = 0;
  memset(Buf1, 0, sizeof(Buf1));
  v3 = *a1;
  v9 = (volatile signed __int32 *)v3;
  v12 = a1;
  v14[0] = *(_QWORD *)(v3 + 296);
  LODWORD(v14[1]) = *(_DWORD *)(v3 + 120);
  if ( *(_DWORD *)(v3 + 120) == 4 )
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(v3, (__int64)v14);
  else
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(v3, (__int64)v14);
  v4 = v9;
  *(_QWORD *)&v13 = *((_QWORD *)v9 + 38);
  DWORD2(v13) = *((_DWORD *)v9 + 54);
  v17 = v13;
  IPsecCopyIPsecIdInternalToPublic((__int64 *)v9 + 28, (__int64)v18, (__int64)v15, &v8);
  memcmp(Buf1, a1 + 2, 0x40uLL);
  IPSecIsSaSiteToSiteTunnelMode((__int64)v4);
  v5 = IPsecDriverInitiateAcquire(qword_1C01F7488, v14);
  if ( v5 )
  {
    v2 = WfpReportSysErrorAsNtStatus(v6, (int)"IPsecDriverInitiateAcquire", v5);
  }
  else
  {
    v7 = v9;
    *((_QWORD *)v9 + 36) = v11;
  }
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_ba2fb03eb3913c4e83367aa6dacb4407_Traceguids);
    }
    WfpAcquireFastWriteLock(gIPsecHashtableLock, &v10);
    IPSecDeleteInboundSa((__int64 *)&v9);
    WfpReleaseFastWriteLock(gIPsecHashtableLock, &v10);
  }
  IPSecDeRefSa((__int64)v7, &v9);
  WfpFreeToNPagedLookAsideList(&stru_1C01F7F40, (PVOID *)&v12);
  IPSecDerefOutstandingUpcall();
}
