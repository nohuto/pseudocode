/*
 * XREFs of sub_18045111C @ 0x18045111C
 * Callers:
 *     sub_18045C2B0 @ 0x18045C2B0 (sub_18045C2B0.c)
 *     sub_180471160 @ 0x180471160 (sub_180471160.c)
 * Callees:
 *     sub_180450444 @ 0x180450444 (sub_180450444.c)
 */

__int64 __fastcall sub_18045111C(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_180450444(a1) )
    return a1;
  return v1;
}
