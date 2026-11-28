/*
 * XREFs of PciDisablePme @ 0x1C0015344
 * Callers:
 *     PciDeviceWaitWakeCancel @ 0x1C0014B40 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x1C0015184 (PciDevice_WakeTriggered.c)
 *     PciPowerUpDeviceTimerDpc @ 0x1C0015800 (PciPowerUpDeviceTimerDpc.c)
 * Callees:
 *     PciAdjustPmeEnable @ 0x1C000A178 (PciAdjustPmeEnable.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0015DB4 (WPP_RECORDER_SF_Dq.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0017084 (ExpressRootPortAckPmeEvent.c)
 */

__int64 __fastcall PciDisablePme(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx

  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1440), 0xFFFFFFFFFFFFDFFFuLL);
  if ( (*(_DWORD *)(a1 + 1440) & 0x800LL) == 0 )
    return WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL), 4, a3, 32);
  result = PciAdjustPmeEnable(a1, 0, 0);
  v5 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(v5 + 240) == 3 )
  {
    result = *(_QWORD *)(v5 + 88);
    if ( (*(_DWORD *)(result + 72) & 4) != 0
      || (result = (unsigned int)PciSystemWideHackFlags, (PciSystemWideHackFlags & 0x80u) != 0) )
    {
      v6 = *(_QWORD *)(v5 + 96);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 672);
        if ( *(_DWORD *)v7 != 4 )
        {
          if ( *(_DWORD *)v7 == 5 )
          {
            v7 = *(_QWORD *)(v7 + 1256);
          }
          else
          {
            if ( *(_DWORD *)v7 != 6 )
              return result;
            v7 = *(_QWORD *)(v7 + 1360);
          }
        }
        if ( v7 )
          return ExpressRootPortAckPmeEvent(v7);
      }
    }
  }
  return result;
}
