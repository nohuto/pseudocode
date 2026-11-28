/*
 * XREFs of sub_1804BD028 @ 0x1804BD028
 * Callers:
 *     sub_1804BCB1C @ 0x1804BCB1C (sub_1804BCB1C.c)
 *     sub_1804BD068 @ 0x1804BD068 (sub_1804BD068.c)
 *     sub_1804D6030 @ 0x1804D6030 (sub_1804D6030.c)
 *     sub_1804D963C @ 0x1804D963C (sub_1804D963C.c)
 *     sub_1804DFA18 @ 0x1804DFA18 (sub_1804DFA18.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804BD028(LPVOID *a1)
{
  __int64 result; // rax

  CoTaskMemFree(*a1);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(a1[2]);
  result = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  return result;
}
