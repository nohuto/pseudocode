/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0226920
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C015A988 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4 @ 0x1C0180078 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6 @ 0x1C01801DC (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6.c)
 *     IPSecDeRefSa @ 0x1C021B048 (IPSecDeRefSa.c)
 *     IPSecDeleteInboundSa @ 0x1C021B078 (IPSecDeleteInboundSa.c)
 *     IPsecCopyIPsecIdInternalToPublic @ 0x1C021CEC0 (IPsecCopyIPsecIdInternalToPublic.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C0226814 (IPSecDerefOutstandingUpcall.c)
 */

void __fastcall IPSecProcessAsyncUpcallNotifySaNegotiation(__int64 *a1)
{
  __int64 v2; // r14
  __int64 v3; // rcx
  unsigned int *v4; // rdi
  _BYTE *v5; // rsi
  bool v6; // zf
  __int64 *v7; // r8
  int v8; // r11d
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rcx
  int v13; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v14; // [rsp+68h] [rbp-98h] BYREF
  struct _LOCK_STATE_EX v15; // [rsp+70h] [rbp-90h] BYREF
  __int64 v16; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v17; // [rsp+80h] [rbp-80h] BYREF
  __int128 v18; // [rsp+90h] [rbp-70h]
  _QWORD v19[10]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v20[48]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE Buf1[64]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v22; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v23[96]; // [rsp+170h] [rbp+70h] BYREF

  memset(v19, 0, sizeof(v19));
  v14 = 0LL;
  v2 = 0LL;
  memset(v20, 0, sizeof(v20));
  v13 = 0;
  memset(Buf1, 0, sizeof(Buf1));
  v3 = *a1;
  v14 = (volatile signed __int32 *)v3;
  v17 = a1;
  v19[0] = *(_QWORD *)(v3 + 296);
  LODWORD(v19[1]) = *(_DWORD *)(v3 + 120);
  if ( *(_DWORD *)(v3 + 120) == 4 )
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(v3, (__int64)v19);
  else
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(v3, (__int64)v19);
  v4 = (unsigned int *)v14;
  *(_QWORD *)&v18 = *((_QWORD *)v14 + 38);
  DWORD2(v18) = *((_DWORD *)v14 + 54);
  v22 = v18;
  IPsecCopyIPsecIdInternalToPublic((__int64 *)v14 + 28, (__int64)v23, (__int64)v20, &v13);
  v5 = v20;
  if ( !v13 )
    v5 = 0LL;
  v6 = memcmp(Buf1, a1 + 2, 0x40uLL) == 0;
  v7 = 0LL;
  if ( !v6 )
    v7 = a1 + 2;
  v8 = (v4[116] >> 15) & 1 | 2;
  if ( (v4[116] & 0x20000) == 0 )
    v8 = (v4[116] >> 15) & 1;
  v9 = v8 | 0x40;
  if ( (v4[117] & 1) == 0 )
    v9 = v8;
  v10 = IPsecDriverInitiateAcquire(
          qword_1C01E5308,
          v19,
          v7,
          v4[54],
          *((_DWORD *)a1 + 2),
          v5,
          &v22,
          v9,
          v4 + 84,
          v4 + 88,
          &v16);
  if ( v10 )
  {
    v2 = WfpReportSysErrorAsNtStatus(v11, (int)"IPsecDriverInitiateAcquire", v10);
  }
  else
  {
    v12 = v14;
    *((_QWORD *)v14 + 36) = v16;
  }
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_5c7880af20d6337c2a22f803863a48b7_Traceguids);
    }
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v15);
    IPSecDeleteInboundSa((__int64 *)&v14);
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v15);
  }
  IPSecDeRefSa((__int64)v12, &v14);
  WfpFreeToNPagedLookAsideList(&stru_1C01E5D40, (PVOID *)&v17);
  IPSecDerefOutstandingUpcall();
}
