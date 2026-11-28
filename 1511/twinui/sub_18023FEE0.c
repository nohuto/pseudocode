/*
 * XREFs of sub_18023FEE0 @ 0x18023FEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023EB60 @ 0x18023EB60 (sub_18023EB60.c)
 */

__int64 __fastcall sub_18023FEE0(__int64 a1, char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 < 0 )
    return sub_180245230(a1 - 40);
  if ( (a2 & 0x40) != 0 )
    return sub_18023EB60(a1 - 40);
  return result;
}
