/*
 * XREFs of ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0016A3C
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C000F190 (PciBusPowerUpCompletion.c)
 *     PciBus_S0D0 @ 0x1C000FC90 (PciBus_S0D0.c)
 *     PciBus_StirringD0 @ 0x1C0010250 (PciBus_StirringD0.c)
 *     ExpressBridgePowerUp @ 0x1C00138E4 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C002D530 (ExpressBridgeStart.c)
 * Callees:
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C0001860 (ExpressBridgeProcessAsyncHotPlugEvents.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0001B14 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C00021B8 (ExpressBridgeClearSpuriousHotPlugStatus.c)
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
