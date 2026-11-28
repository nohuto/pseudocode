/*
 * XREFs of sub_1804C1820 @ 0x1804C1820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1804C1820(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rax

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 80);
  sub_180007414((_QWORD *)(a1 + 80));
  v4 = *v2;
  *a2 = *v2;
  return v4 == 0 ? 0x8000FFFF : 0;
}
