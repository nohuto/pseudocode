/*
 * XREFs of sub_1804D4914 @ 0x1804D4914
 * Callers:
 *     sub_1804D5A40 @ 0x1804D5A40 (sub_1804D5A40.c)
 *     sub_1804D6448 @ 0x1804D6448 (sub_1804D6448.c)
 *     sub_1804D66E0 @ 0x1804D66E0 (sub_1804D66E0.c)
 *     sub_1804D67A0 @ 0x1804D67A0 (sub_1804D67A0.c)
 *     sub_1804D7B3C @ 0x1804D7B3C (sub_1804D7B3C.c)
 *     sub_1804D8200 @ 0x1804D8200 (sub_1804D8200.c)
 * Callees:
 *     sub_1804D4478 @ 0x1804D4478 (sub_1804D4478.c)
 */

__int64 __fastcall sub_1804D4914(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_1804D4478(a1) )
    return a1;
  return v1;
}
