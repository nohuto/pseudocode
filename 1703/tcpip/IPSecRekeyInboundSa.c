/*
 * XREFs of IPSecRekeyInboundSa @ 0x1C02231C0
 * Callers:
 *     IPSecRekeySa @ 0x1C0223764 (IPSecRekeySa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C01A18A8 (WfpTraceEnterFunction.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C021BA80 (IPSecGetFilterFromSadbSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C0222F54 (IPSecInitiatorNegotiateSa.c)
 *     IPSecTraceSaV4 @ 0x1C0224588 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C0224870 (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecRekeyInboundSa(__int64 a1, const GUID *a2)
{
  PDEVICE_OBJECT v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  PDEVICE_OBJECT v7; // rcx
  unsigned __int16 v8; // dx
  int v9; // eax
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // edx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  struct _LOCK_STATE_EX v19; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v21[16]; // [rsp+50h] [rbp-B0h] BYREF

  memset(v21, 0, sizeof(v21));
  WfpTraceEnterFunction("IPSecRekeyInboundSa");
  if ( *(_DWORD *)(a1 + 120) == 4 )
    IPSecTraceSaV4(a1);
  else
    IPSecTraceSaV6(a1);
  if ( (*(_DWORD *)(a1 + 464) & 4) != 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_5f74f8cf15da3c901203386c32d35fbc_Traceguids);
    }
    v5 = WfpReportSysErrorAsNtStatus((__int64)v4, (int)"IPSecRekeyInboundSa", -1073741271);
    goto LABEL_10;
  }
  if ( *(_DWORD *)(a1 + 116) != 3 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_17;
    }
    v8 = 17;
LABEL_16:
    WPP_SF_(*((_QWORD *)v7 + 3), v8, (__int64)&WPP_5f74f8cf15da3c901203386c32d35fbc_Traceguids);
LABEL_17:
    v5 = WfpReportAppErrorAsNtStatus((__int64)v7, (int)"IPSecRekeyInboundSa", -1073741271);
LABEL_10:
    v6 = v5;
    goto LABEL_33;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 456), &LockHandle);
  v9 = *(_DWORD *)(a1 + 464);
  if ( (v9 & 4) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_17;
    }
    v8 = 18;
    goto LABEL_16;
  }
  *(_DWORD *)(a1 + 464) = v9 | 4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v19);
  if ( *(_DWORD *)(a1 + 116) == 3 )
  {
    IPSecGetFilterFromSadbSa(a1, v21);
    DWORD2(v21[11]) = 1;
    *(_QWORD *)&v21[4] = *(_QWORD *)(v12 + 208);
    HIDWORD(v21[4]) = *(_DWORD *)(a1 + 464) & 0x8000;
    if ( (*(_DWORD *)(a1 + 468) & 1) != 0 )
      LODWORD(v21[5]) |= 1u;
    v13 = *(_DWORD *)(a1 + 216);
    v14 = *(_OWORD *)(a1 + 240);
    *(_OWORD *)((char *)&v21[5] + 8) = *(_OWORD *)(a1 + 224);
    v15 = *(_OWORD *)(a1 + 256);
    *(_OWORD *)((char *)&v21[6] + 8) = v14;
    *(_QWORD *)&v14 = *(_QWORD *)(a1 + 272);
    *(_OWORD *)((char *)&v21[7] + 8) = v15;
    v16 = *(_OWORD *)(a1 + 336);
    *((_QWORD *)&v21[8] + 1) = v14;
    v17 = *(_OWORD *)(a1 + 352);
    v21[10] = v16;
    v21[15] = v17;
    v11 = IPSecInitiatorNegotiateSa(v21, v13, 0LL, a2, 0LL);
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_5f74f8cf15da3c901203386c32d35fbc_Traceguids);
    }
    v11 = WfpReportAppErrorAsNtStatus((__int64)v10, (int)"IPSecRekeyInboundSa", -1073741271);
  }
  v6 = v11;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v19);
LABEL_33:
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecRekeyInboundSa");
  return v6;
}
