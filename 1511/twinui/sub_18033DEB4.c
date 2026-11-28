/*
 * XREFs of sub_18033DEB4 @ 0x18033DEB4
 * Callers:
 *     sub_18033DB0C @ 0x18033DB0C (sub_18033DB0C.c)
 *     sub_18033DFCC @ 0x18033DFCC (sub_18033DFCC.c)
 * Callees:
 *     sub_18033D5E0 @ 0x18033D5E0 (sub_18033D5E0.c)
 */

__int64 __fastcall sub_18033DEB4(__int64 a1, int a2, char a3)
{
  __int64 result; // rax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( !a3 )
  {
    v4 = a2;
    return sub_18033D5E0(a1 + 16, (__int64)&v4);
  }
  return result;
}
