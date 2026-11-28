/*
 * XREFs of PciBus_Stop @ 0x1C0049BB0
 * Callers:
 *     <none>
 * Callees:
 *     PciCommitStateTransition @ 0x1C0038424 (PciCommitStateTransition.c)
 *     ExpressBridgeStop @ 0x1C004AFE4 (ExpressBridgeStop.c)
 */

__int64 __fastcall PciBus_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a3 + 96);
  if ( v3 && *(_QWORD *)(v3 + 672) )
    ExpressBridgeStop();
  PciCommitStateTransition(a3, 3LL, a3);
  return 0LL;
}
