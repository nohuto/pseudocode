/*
 * XREFs of ValidateStringArray @ 0x1800AA4A4
 * Callers:
 *     ValidateLocaleFile @ 0x1800A9E44 (ValidateLocaleFile.c)
 * Callees:
 *     ValidateString @ 0x1800AA464 (ValidateString.c)
 */

__int64 __fastcall ValidateStringArray(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r11
  unsigned __int16 *v4; // rcx
  unsigned int v6; // ebx
  unsigned int *i; // rdi
  int v8; // r9d

  v3 = a1;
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
  v6 = *(unsigned __int16 *)(v3 + 2LL * a2);
  if ( *(_WORD *)(v3 + 2LL * a2) )
  {
    for ( i = (unsigned int *)(v3 + 2 * (a2 + 1LL)); ValidateString(v3, *i, a3); ++i )
    {
      if ( v8 + 1 >= v6 )
        return 1LL;
    }
    return 0LL;
  }
  return 1LL;
}
