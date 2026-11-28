/*
 * XREFs of sub_1801DEAE8 @ 0x1801DEAE8
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 *     sub_180280EBC @ 0x180280EBC (sub_180280EBC.c)
 *     sub_1802810E4 @ 0x1802810E4 (sub_1802810E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DEAE8(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = *(int *)(a1 + 128);
  result = (unsigned int)dword_18063A880[v2];
  if ( a2 )
  {
    if ( (_DWORD)v2 == 3 )
    {
      return 4LL;
    }
    else if ( (_DWORD)v2 == 2 )
    {
      return 5LL;
    }
  }
  return result;
}
