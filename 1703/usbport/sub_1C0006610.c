/*
 * XREFs of sub_1C0006610 @ 0x1C0006610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 */

__int64 __fastcall sub_1C0006610(__int64 a1, _IRP *a2)
{
  __int64 v3; // rbx

  v3 = sub_1C0018BF0(a1, a2);
  PoStartNextPowerIrp(a2);
  sub_1C0017004(v3);
  return 0LL;
}
