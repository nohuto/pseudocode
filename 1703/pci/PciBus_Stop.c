/*
 * XREFs of PciBus_Stop @ 0x1C004CA70
 * Callers:
 *     <none>
 * Callees:
 *     PciCommitStateTransition @ 0x1C003A09C (PciCommitStateTransition.c)
 *     ExpressBridgeStop @ 0x1C004DF0C (ExpressBridgeStop.c)
 */

__int64 __fastcall PciBus_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a3 + 96);
  if ( v3 && *(_QWORD *)(v3 + 672) )
    ExpressBridgeStop();
  PciCommitStateTransition(a3, 3u);
  return 0LL;
}
