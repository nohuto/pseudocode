/*
 * XREFs of sub_1C0042520 @ 0x1C0042520
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0041444 @ 0x1C0041444 (sub_1C0041444.c)
 *     sub_1C00415AC @ 0x1C00415AC (sub_1C00415AC.c)
 */

__int64 __fastcall sub_1C0042520(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 968);
  sub_1C0041444(v1);
  sub_1C00415AC(v1);
  return 1000LL;
}
