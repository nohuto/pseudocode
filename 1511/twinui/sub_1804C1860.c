/*
 * XREFs of sub_1804C1860 @ 0x1804C1860
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804BF2B8 @ 0x1804BF2B8 (sub_1804BF2B8.c)
 */

__int64 __fastcall sub_1804C1860(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  sub_1804BF2B8(*(_QWORD *)(a1 + 56), dword_1806204D8, a2);
  return *a2 == 0LL ? 0x8000FFFF : 0;
}
