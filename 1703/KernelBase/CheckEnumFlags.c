/*
 * XREFs of CheckEnumFlags @ 0x180023CB0
 * Callers:
 *     EnumResourceNamesInternal @ 0x180022610 (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180084294 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800D6B10 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckEnumFlags(int *a1, int a2)
{
  int v2; // r8d
  __int64 result; // rax

  v2 = *a1;
  if ( (~(a2 != 0 ? 31 : 27) & *a1) != 0 )
    return 0LL;
  if ( (v2 & 0x17) == 0 )
    *a1 = v2 | 3;
  if ( (v2 & 6) == 6 )
    return 0LL;
  result = 1LL;
  if ( (v2 & 0x10) != 0 )
  {
    if ( (v2 & 7) == 0 )
    {
      *a1 &= ~0x10u;
      *a1 |= 1u;
      return result;
    }
    return 0LL;
  }
  return result;
}
