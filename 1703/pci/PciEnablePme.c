/*
 * XREFs of PciEnablePme @ 0x1C0013C84
 * Callers:
 *     PciPowerUpDeviceTimerDpc @ 0x1C00012E0 (PciPowerUpDeviceTimerDpc.c)
 *     PciDevice_WaitWake @ 0x1C00137C0 (PciDevice_WaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_Dq @ 0x1C00142F8 (WPP_RECORDER_SF_Dq.c)
 */

__int64 __fastcall PciEnablePme(__int64 a1, __int64 a2, int a3)
{
  if ( (*(_DWORD *)(a1 + 1432) & 0x800LL) != 0 )
    return PciAdjustPmeEnable(a1, 1, 0);
  else
    return WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL), 4, a3, 31);
}
