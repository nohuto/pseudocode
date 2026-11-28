/*
 * XREFs of ValidateStringArray @ 0x1800BC82C
 * Callers:
 *     ValidateLocaleFile @ 0x1800BC1C0 (ValidateLocaleFile.c)
 * Callees:
 *     ValidateString @ 0x1800BC7F4 (ValidateString.c)
 */

__int64 __fastcall ValidateStringArray(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int16 *v4; // rcx
  unsigned int *i; // rdi
  int v7; // r9d
  unsigned int v8; // r11d

  if ( a2 )
  {
    if ( a2 + 2 > a3 )
      return 0LL;
    if ( a2 + 2 < a2 )
      return 0LL;
    v4 = (unsigned __int16 *)(a1 + 2LL * a2);
    if ( ((unsigned __int8)v4 & 2) == 0 || ((unsigned __int8)v4 & 1) != 0 || a2 + 2 * (*v4 + 1) > a3 )
      return 0LL;
  }
  if ( *(_WORD *)(a1 + 2LL * a2) )
  {
    for ( i = (unsigned int *)(a1 + 2 * (a2 + 1LL)); ValidateString(a1, *i, a3); ++i )
    {
      if ( v7 + 1 >= v8 )
        return 1LL;
    }
    return 0LL;
  }
  return 1LL;
}
