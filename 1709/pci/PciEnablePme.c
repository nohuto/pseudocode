/*
 * XREFs of PciEnablePme @ 0x1C0015404
 * Callers:
 *     PciDevice_WaitWake @ 0x1C0014F30 (PciDevice_WaitWake.c)
 *     PciPowerUpDeviceTimerDpc @ 0x1C0015800 (PciPowerUpDeviceTimerDpc.c)
 * Callees:
 *     PciAdjustPmeEnable @ 0x1C000A178 (PciAdjustPmeEnable.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0015DB4 (WPP_RECORDER_SF_Dq.c)
 */

__int64 __fastcall PciEnablePme(__int64 a1, __int64 a2, int a3)
{
  if ( (*(_DWORD *)(a1 + 1440) & 0x800LL) != 0 )
    return PciAdjustPmeEnable(a1, 1, 0);
  else
    return WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL), 4, a3, 31);
}
