/*
 * XREFs of ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0018494
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C0010D00 (PciBusPowerUpCompletion.c)
 *     PciBus_S0D0 @ 0x1C0011870 (PciBus_S0D0.c)
 *     PciBus_StirringD0 @ 0x1C0011E80 (PciBus_StirringD0.c)
 *     ExpressBridgePowerUp @ 0x1C0015150 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C003BE94 (ExpressBridgeStart.c)
 * Callees:
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C00079BC (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C00080C0 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C000822C (ExpressBridgeProcessAsyncHotPlugEvents.c)
 */

void __fastcall ExpressDownstreamSwitchPortEnableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si

  if ( *(_BYTE *)(a1 + 1288) && *(_BYTE *)(a1 + 1344) )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1312);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1312));
    if ( (*(_DWORD *)(a1 + 1304) & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      if ( *(_BYTE *)(a1 + 1288) )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1296), 1u);
      *(_DWORD *)(a1 + 1304) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents(a1);
    }
    KeReleaseSpinLock(v2, v3);
  }
}
