/*
 * XREFs of sub_1804E9DA0 @ 0x1804E9DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_1804EA220 @ 0x1804EA220 (sub_1804EA220.c)
 */

__int64 sub_1804E9DA0()
{
  unsigned int v0; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v0 = sub_1804EA220();
  sub_1801E60AC(
    (int)retaddr,
    40,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
    v0);
  return 0LL;
}
