/*
 * XREFs of HidpRemoveDevice @ 0x1C002E68C
 * Callers:
 *     HidpFdoPnp @ 0x1C0027D80 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     HidpCallDriver @ 0x1C0006890 (HidpCallDriver.c)
 *     HIDSM_AddHidsmEvent @ 0x1C00081D8 (HIDSM_AddHidsmEvent.c)
 *     HidpWaitForSignal @ 0x1C00081F4 (HidpWaitForSignal.c)
 *     DestroyPingPongs @ 0x1C00110A0 (DestroyPingPongs.c)
 *     HidpUnregisterSleepstudyBlockerReasons @ 0x1C0013140 (HidpUnregisterSleepstudyBlockerReasons.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x1C0018754 (HidpFdoUnRegisterWithPoFx.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C0018784 (HidpFdoUpdateOpenHandleCount.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001995C (HidpFdoDrainDeviceResetNotifications.c)
 *     DerefDriverExt @ 0x1C0029CE4 (DerefDriverExt.c)
 *     HidpCleanUpFdo @ 0x1C002E3AC (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpRemoveDevice(__int64 a1, ULONG_PTR a2)
{
  struct _IO_REMOVE_LOCK *v2; // rbp
  void *v5; // rcx
  char v6; // al
  int v7; // edx
  _IRP *v8; // rcx
  unsigned int v9; // ebx

  v2 = (struct _IO_REMOVE_LOCK *)(a1 + 568);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 568), (PVOID)a2, File, 1u, 0x20u);
  HidpUnregisterSleepstudyBlockerReasons((_QWORD *)a1);
  v5 = *(void **)(a1 + 544);
  if ( v5 )
  {
    v6 = PoUnregisterPowerSettingCallback(v5);
    *(_QWORD *)(a1 + 544) = 0LL;
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      v7,
      2,
      37,
      (__int64)&WPP_aefa1aa582003e41f6ad90aaf22f7fcc_Traceguids,
      *(_QWORD *)a1,
      v6);
  }
  if ( *(_QWORD *)(a1 + 560) )
  {
    ExUnsubscribeWnfStateChange();
    *(_QWORD *)(a1 + 560) = 0LL;
  }
  KeClearEvent((PRKEVENT)(a1 + 1712));
  HIDSM_AddHidsmEvent(a1, 2003);
  HidpWaitForSignal((void *)(a1 + 1712), "Remove Device", (_QWORD *)a1);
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
