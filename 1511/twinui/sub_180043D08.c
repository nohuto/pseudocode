/*
 * XREFs of sub_180043D08 @ 0x180043D08
 * Callers:
 *     sub_180043BCC @ 0x180043BCC (sub_180043BCC.c)
 * Callees:
 *     sub_1800DAF5C @ 0x1800DAF5C (sub_1800DAF5C.c)
 *     sub_1800DB164 @ 0x1800DB164 (sub_1800DB164.c)
 */

__int64 __fastcall sub_180043D08(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v5; // ebx
  __int64 v6; // rax

  v5 = a1;
  v6 = sub_1800DB164(a1, a4);
  sub_1800DAF5C(v5, a2, a3, v6 + 32, v6);
  return a2;
}
