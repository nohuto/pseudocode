/*
 * XREFs of sub_1801DC500 @ 0x1801DC500
 * Callers:
 *     sub_180204650 @ 0x180204650 (sub_180204650.c)
 * Callees:
 *     sub_1800B6EC4 @ 0x1800B6EC4 (sub_1800B6EC4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1801DC500(__int64 a1, __int64 a2, __int64 *a3)
{
  _QWORD *v3; // rbx
  unsigned int v6; // edi

  v3 = a3 + 3;
  v6 = a3[4] != 0;
  sub_1800CA7D0(a3 + 3);
  return sub_1800B6EC4(a1, a2, v6, a3[2], v3);
}
