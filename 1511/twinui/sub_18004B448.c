/*
 * XREFs of sub_18004B448 @ 0x18004B448
 * Callers:
 *     sub_180054980 @ 0x180054980 (sub_180054980.c)
 *     sub_180354B10 @ 0x180354B10 (sub_180354B10.c)
 *     sub_18043BCB0 @ 0x18043BCB0 (sub_18043BCB0.c)
 *     sub_18056AEB0 @ 0x18056AEB0 (sub_18056AEB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004B448(__int64 a1, __int64 a2)
{
  __int64 v3; // rax

  v3 = SHCORE_188(sub_180117280, a2, 0LL, 0LL, 0LL, a1);
  *(_QWORD *)(a1 + 8) = v3;
  return v3 == 0 ? 0x8007000E : 0;
}
