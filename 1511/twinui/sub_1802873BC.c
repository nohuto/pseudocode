/*
 * XREFs of sub_1802873BC @ 0x1802873BC
 * Callers:
 *     sub_18028715C @ 0x18028715C (sub_18028715C.c)
 *     sub_180289676 @ 0x180289676 (sub_180289676.c)
 * Callees:
 *     sub_180289090 @ 0x180289090 (sub_180289090.c)
 */

__int64 __fastcall sub_1802873BC(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180289090(result);
  }
  return result;
}
