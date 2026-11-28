/*
 * XREFs of ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C001841C
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C0014D44 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C004DFE8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     PciEnableDisableHotPlugInterrupts @ 0x1C00080C0 (PciEnableDisableHotPlugInterrupts.c)
 */

void __fastcall ExpressDownstreamSwitchPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  KIRQL v4; // si

  v1 = (KSPIN_LOCK *)(a1 + 1312);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1312));
  *(_DWORD *)(a1 + 1304) &= ~2u;
  v4 = v3;
  if ( (*(_DWORD *)(a1 + 1304) & 2) != 0 && *(_QWORD *)(**(_QWORD **)(a1 + 8) + 360LL) )
    PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1296), 0);
  KeReleaseSpinLock(v1, v4);
}
