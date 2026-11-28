/*
 * XREFs of ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C001677C
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C000EC40 (PciBusPowerUpCompletion.c)
 *     PciBus_S0D0 @ 0x1C000F760 (PciBus_S0D0.c)
 *     PciBus_StirringD0 @ 0x1C000FD70 (PciBus_StirringD0.c)
 *     ExpressBridgePowerUp @ 0x1C0013694 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C002D508 (ExpressBridgeStart.c)
 * Callees:
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C00017E0 (ExpressBridgeProcessAsyncHotPlugEvents.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0001AA8 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0006628 (PciEnableDisableHotPlugInterrupts.c)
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
      ExpressBridgeProcessAsyncHotPlugEvents((int *)a1);
    }
    KeReleaseSpinLock(v2, v3);
  }
}
