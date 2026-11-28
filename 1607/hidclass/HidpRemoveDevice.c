/*
 * XREFs of HidpRemoveDevice @ 0x1C0027C88
 * Callers:
 *     HidpFdoPnp @ 0x1C0022A60 (HidpFdoPnp.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0004640 (HidpCallDriver.c)
 *     HidpWaitForSignal @ 0x1C00056FC (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x1C00058AC (HIDSM_AddHidsmEvent.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007070 (WPP_RECORDER_SF_qd_ea_1C0007070.c)
 *     DestroyPingPongs @ 0x1C000ED00 (DestroyPingPongs.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x1C001434C (HidpFdoUnRegisterWithPoFx.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C0014378 (HidpFdoUpdateOpenHandleCount.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C00150C4 (HidpFdoDrainDeviceResetNotifications.c)
 *     DerefDriverExt @ 0x1C0022B68 (DerefDriverExt.c)
 *     HidpCleanUpFdo @ 0x1C0027A00 (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpRemoveDevice(__int64 a1, ULONG_PTR a2)
{
  struct _IO_REMOVE_LOCK *v2; // rbp
  void *v5; // rcx
  char v6; // al
  int v7; // edx
  _IRP *v8; // rcx
  unsigned int v9; // ebx

  v2 = (struct _IO_REMOVE_LOCK *)(a1 + 560);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 560), (PVOID)a2, &byte_1C00244E0, 1u, 0x20u);
  v5 = *(void **)(a1 + 544);
  if ( v5 )
  {
    v6 = PoUnregisterPowerSettingCallback(v5);
    *(_QWORD *)(a1 + 544) = 0LL;
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 592),
      v7,
      2,
      35,
      (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids,
      *(_QWORD *)a1,
      v6);
  }
  KeClearEvent((PRKEVENT)(a1 + 1688));
  HIDSM_AddHidsmEvent(a1);
  HidpWaitForSignal((void *)(a1 + 1688), "Remove Device", (_QWORD *)a1);
  DestroyPingPongs(a1);
  HidpFdoDrainDeviceResetNotifications(a1);
  IoReleaseRemoveLockAndWaitEx(v2, (PVOID)a2, 0x20u);
  HidpFdoUnRegisterWithPoFx(a1);
  v8 = *(_IRP **)(a1 + 360);
  if ( v8 && v8 != MmBadPointer )
  {
    IoFreeIrp(v8);
    *(_QWORD *)(a1 + 360) = MmBadPointer;
  }
  *(_DWORD *)(a2 + 48) = 0;
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v9 = HidpCallDriver(*(_QWORD *)a1, a2);
  DerefDriverExt(**(_LIST_ENTRY ***)(a1 + 8));
  *(_QWORD *)(a1 + 8) = MmBadPointer;
  IoDetachDevice(*(PDEVICE_OBJECT *)(a1 - 24));
  if ( !(unsigned int)HidpFdoUpdateOpenHandleCount(a1, 0) )
    HidpCleanUpFdo(a1);
  return v9;
}
