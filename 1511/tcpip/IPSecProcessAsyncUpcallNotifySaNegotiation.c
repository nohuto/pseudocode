/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0200CF0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4 @ 0x1C00BDE80 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6 @ 0x1C00BDED4 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014DA88 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecDeRefSa @ 0x1C01F5F1C (IPSecDeRefSa.c)
 *     IPSecDeleteInboundSa @ 0x1C01F5F44 (IPSecDeleteInboundSa.c)
 *     IPsecCopyIPsecIdInternalToPublic @ 0x1C01F7BE0 (IPsecCopyIPsecIdInternalToPublic.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C0200C0C (IPSecDerefOutstandingUpcall.c)
 */

void __fastcall IPSecProcessAsyncUpcallNotifySaNegotiation(__int64 *a1)
{
  __int64 v2; // r14
  __int64 v3; // rcx
  _QWORD *v4; // r15
  int v5; // eax
  int v6; // ecx
  __int64 *v7; // r8
  int v8; // edx
  int v9; // eax
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rcx
  volatile signed __int32 *v12; // [rsp+60h] [rbp-A0h] BYREF
  int v13; // [rsp+68h] [rbp-98h] BYREF
  struct _LOCK_STATE_EX v14; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v15; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v16; // [rsp+78h] [rbp-88h] BYREF
  __int128 v17; // [rsp+80h] [rbp-80h]
  _QWORD v18[10]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v19[6]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD Buf1[16]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v21; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v22[96]; // [rsp+160h] [rbp+60h] BYREF

  memset(v18, 0, sizeof(v18));
  v12 = 0LL;
  memset(v19, 0, sizeof(v19));
  v2 = 0LL;
  v13 = 0;
  memset(Buf1, 0, sizeof(Buf1));
  v3 = *a1;
  v12 = (volatile signed __int32 *)v3;
  v16 = a1;
  v18[0] = *(_QWORD *)(v3 + 296);
  LODWORD(v18[1]) = *(_DWORD *)(v3 + 120);
  if ( *(_DWORD *)(v3 + 120) == 4 )
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(v3, (__int64)v18);
  else
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(v3, (__int64)v18);
  *(_QWORD *)&v17 = *((_QWORD *)v12 + 38);
  DWORD2(v17) = *((_DWORD *)v12 + 54);
  v21 = v17;
  IPsecCopyIPsecIdInternalToPublic((__int64 *)v12 + 28, (__int64)v22, (__int64)v19, &v13);
  v4 = v19;
  if ( !v13 )
    v4 = 0LL;
  v5 = memcmp(Buf1, a1 + 2, 0x40uLL);
  v6 = *((_DWORD *)v12 + 116);
  v7 = 0LL;
  if ( v5 )
    v7 = a1 + 2;
  v8 = (v6 & 0x8000) != 0;
  if ( (v6 & 0x20000) != 0 )
    v8 |= 2u;
  if ( (v12[117] & 1) != 0 )
    v8 |= 0x40u;
  v9 = IPsecDriverInitiateAcquire(
         qword_1C01BEF48,
         v18,
         v7,
         *((unsigned int *)v12 + 54),
         *((_DWORD *)a1 + 2),
         v4,
         &v21,
         v8,
         v12 + 84,
         v12 + 88,
         &v15);
  if ( v9 )
  {
    v2 = WfpReportSysErrorAsNtStatus(v10, (int)"IPsecDriverInitiateAcquire", v9);
  }
  else
  {
    v11 = v12;
    *((_QWORD *)v12 + 36) = v15;
  }
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_18533b3a2a7afc6400fce75627062c71_Traceguids);
    }
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v14);
    IPSecDeleteInboundSa((__int64 *)&v12);
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v14);
  }
  IPSecDeRefSa((__int64)v11, &v12);
  WfpFreeToNPagedLookAsideList(&stru_1C01BF700, (PVOID *)&v16);
  IPSecDerefOutstandingUpcall();
}
