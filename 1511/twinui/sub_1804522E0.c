/*
 * XREFs of sub_1804522E0 @ 0x1804522E0
 * Callers:
 *     sub_1804556A0 @ 0x1804556A0 (sub_1804556A0.c)
 *     sub_180456380 @ 0x180456380 (sub_180456380.c)
 *     sub_180457790 @ 0x180457790 (sub_180457790.c)
 *     sub_1804594F0 @ 0x1804594F0 (sub_1804594F0.c)
 *     sub_180461450 @ 0x180461450 (sub_180461450.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1804522E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  sub_180007414((_QWORD *)a1);
  *(_QWORD *)(a1 + 8) = a3;
  sub_180007414((_QWORD *)(a1 + 8));
  result = a1;
  *(_BYTE *)(a1 + 16) = 0;
  return result;
}
