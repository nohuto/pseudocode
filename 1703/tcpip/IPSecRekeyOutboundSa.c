/*
 * XREFs of IPSecRekeyOutboundSa @ 0x1C0223474
 * Callers:
 *     IPSecRekeySa @ 0x1C0223764 (IPSecRekeySa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C01A18A8 (WfpTraceEnterFunction.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C021BA80 (IPSecGetFilterFromSadbSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C0222F54 (IPSecInitiatorNegotiateSa.c)
 *     IPSecTraceSaV4 @ 0x1C0224588 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C0224870 (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecRekeyOutboundSa(__int64 a1, const GUID *a2)
{
  int v4; // eax
  PDEVICE_OBJECT v5; // rcx
  unsigned __int16 v6; // dx
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  int v13; // ecx
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  struct _LOCK_STATE_EX v17; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v19[16]; // [rsp+50h] [rbp-B0h] BYREF

  memset(v19, 0, sizeof(v19));
  WfpTraceEnterFunction("IPSecRekeyOutboundSa");
  if ( *(_DWORD *)(a1 + 120) == 4 )
    IPSecTraceSaV4(a1);
  else
    IPSecTraceSaV6(a1);
  v4 = *(_DWORD *)(a1 + 464);
  if ( (v4 & 4) != 0 && (v4 & 0x8000000) != 0 && (v4 & 0x10) != 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v6 = 12;
LABEL_11:
    WPP_SF_(*((_QWORD *)v5 + 3), v6, (__int64)&WPP_5f74f8cf15da3c901203386c32d35fbc_Traceguids);
LABEL_12:
    v7 = WfpReportSysErrorAsNtStatus((__int64)v5, (int)"IPSecRekeyOutboundSa", -1073741271);
    goto LABEL_39;
  }
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v6 = 13;
    goto LABEL_11;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 456), &LockHandle);
  v8 = *(_DWORD *)(a1 + 464);
  if ( (v8 & 4) != 0 && (v8 & 0x8000000) != 0 && (v8 & 0x10) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v6 = 14;
    goto LABEL_11;
  }
  v9 = v8 | 4;
  *(_DWORD *)(a1 + 464) = v9;
  if ( (v9 & 0x8000000) != 0 )
    *(_DWORD *)(a1 + 464) = v9 | 0x10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v17);
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_5f74f8cf15da3c901203386c32d35fbc_Traceguids);
    }
    v11 = WfpReportSysErrorAsNtStatus((__int64)v10, (int)"IPSecRekeyOutboundSa", -1073741271);
  }
  else
  {
    IPSecGetFilterFromSadbSa(*(_QWORD *)(a1 + 8), v19);
    *(_QWORD *)&v19[4] = *(_QWORD *)(a1 + 208);
    DWORD2(v19[11]) = 1;
    v13 = *(_DWORD *)(v12 + 464) & 0x8000;
    HIDWORD(v19[4]) = v13;
    if ( (*(_DWORD *)(a1 + 464) & 0x8000000) != 0 )
      HIDWORD(v19[4]) = v13 | 0x20000;
    if ( (*(_DWORD *)(a1 + 468) & 1) != 0 )
      LODWORD(v19[5]) |= 1u;
    *(_OWORD *)((char *)&v19[5] + 8) = *(_OWORD *)(v12 + 224);
    *(_OWORD *)((char *)&v19[6] + 8) = *(_OWORD *)(v12 + 240);
    *(_OWORD *)((char *)&v19[7] + 8) = *(_OWORD *)(v12 + 256);
    v14 = *(_OWORD *)(a1 + 336);
    *((_QWORD *)&v19[8] + 1) = *(_QWORD *)(v12 + 272);
    v15 = *(_OWORD *)(a1 + 352);
    v19[10] = v14;
    v19[15] = v15;
    v11 = IPSecInitiatorNegotiateSa(v19, *(_DWORD *)(v12 + 216), 0LL, a2, 0LL);
  }
  v7 = v11;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v17);
LABEL_39:
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecRekeyOutboundSa");
  return v7;
}
