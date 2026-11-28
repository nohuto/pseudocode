/*
 * XREFs of PciDisablePme @ 0x1C00122F8
 * Callers:
 *     PciPowerUpDeviceTimerDpc @ 0x1C00012E0 (PciPowerUpDeviceTimerDpc.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0011B50 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x1C0012154 (PciDevice_WakeTriggered.c)
 * Callees:
 *     PciAdjustPmeEnable @ 0x1C0011A2C (PciAdjustPmeEnable.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0012B44 (WPP_RECORDER_SF_Dq.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0013CC4 (ExpressRootPortAckPmeEvent.c)
 */

__int64 __fastcall PciDisablePme(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx

  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1432), 0xFFFFFFFFFFFFDFFFuLL);
  if ( (*(_DWORD *)(a1 + 1432) & 0x800LL) == 0 )
    return WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL), 4, a3, 32);
  result = PciAdjustPmeEnable(a1, 0, 0);
  v5 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(v5 + 240) == 3 )
  {
    result = *(_QWORD *)(v5 + 88);
    if ( (*(_DWORD *)(result + 72) & 4) != 0 )
    {
      v6 = *(_QWORD *)(v5 + 96);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 672);
        if ( *(_DWORD *)v7 != 4 )
        {
          if ( *(_DWORD *)v7 == 5 )
          {
            v7 = *(_QWORD *)(v7 + 1248);
          }
          else
          {
            if ( *(_DWORD *)v7 != 6 )
              return result;
            v7 = *(_QWORD *)(v7 + 1352);
          }
        }
        if ( v7 )
          return ExpressRootPortAckPmeEvent(v7);
      }
    }
  }
  return result;
}
