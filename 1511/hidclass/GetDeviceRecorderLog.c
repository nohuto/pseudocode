/*
 * XREFs of GetDeviceRecorderLog @ 0x1C00058E0
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0003180 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C00037E0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorRead @ 0x1C0003BF0 (HidpIrpMajorRead.c)
 *     HidpPdoPower @ 0x1C00045E0 (HidpPdoPower.c)
 *     HidpFdoPower @ 0x1C0004770 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0004C30 (HidpFdoPowerCompletion.c)
 *     HidpCancelReadIrp @ 0x1C00070B0 (HidpCancelReadIrp.c)
 *     HidpRemoteWakeComplete @ 0x1C000C550 (HidpRemoteWakeComplete.c)
 *     HidpIrpMajorDefault @ 0x1C000D6E8 (HidpIrpMajorDefault.c)
 *     PolledReadCancelRoutine @ 0x1C0011300 (PolledReadCancelRoutine.c)
 *     EnqueueCollectionWaitWakeIrp @ 0x1C0012258 (EnqueueCollectionWaitWakeIrp.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0014D50 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpGetDeviceResetSettings @ 0x1C00206C0 (HidpGetDeviceResetSettings.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C00207E0 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpCallDriverSynchronous @ 0x1C00224F0 (HidpCallDriverSynchronous.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C002650C (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0026CEC (HidpGetRemoteWakeEnableState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDeviceRecorderLog(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
    return *(_QWORD *)(*(_QWORD *)(a1 + 96) + 624LL);
  else
    return *(_QWORD *)(a1 + 624);
}
