/*
 * XREFs of PciBus_PowerCompletion @ 0x1C0011230
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0005A80 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C0009C74 (WPP_RECORDER_SF_Dd_ea_1C0009C74.c)
 *     PciBus_PowerStateM @ 0x1C001130C (PciBus_PowerStateM.c)
 */

void __fastcall PciBus_PowerCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context)
{
  __int64 v6; // rax
  KIRQL v7; // al
  int v8; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h]

  WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 91), 4u, (POWER_STATE)PowerState.SystemState, 0x11u, v9);
  v6 = *((_QWORD *)Context + 12);
  if ( !v6 || *(_BYTE *)(v6 + 12) != 2 )
    PciBus_PowerStateM(Context, 4LL);
  if ( PowerState.SystemState == PowerSystemWorking )
  {
    if ( (*((_DWORD *)Context + 154) & 0x40000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)Context + 154, 0xFFFBFFFF);
      PciBus_PowerDereference((volatile signed __int32 *)Context, 3);
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 60);
    v8 = *((_DWORD *)Context + 154) & 0x20000;
    if ( v8 )
      _InterlockedAnd((volatile signed __int32 *)Context + 154, 0xFFFDFFFF);
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 60, v7);
    if ( v8 )
      PciBus_PowerDereference((volatile signed __int32 *)Context, 6);
  }
}
