/*
 * XREFs of GetIDATE @ 0x180064754
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003A5E0 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetIDATE(_WORD *a1)
{
  int v1; // eax
  _WORD *v2; // rdx
  int v3; // r8d
  int v5; // ecx

  v1 = (unsigned __int16)*a1;
  v2 = a1 + 1;
  v3 = 0;
  if ( !*a1 )
    return 0xFFFFLL;
  while ( *v2 != 100 )
  {
    switch ( *v2 )
    {
      case 'M':
        return v3 != 0 ? 2 : 0;
      case 'y':
        v3 = 1;
        break;
      case '\'':
        do
        {
          ++v2;
          --v1;
        }
        while ( v1 > 0 && *v2 && *v2 != 39 );
        if ( !v1 )
          return 0xFFFFLL;
        break;
    }
    --v1;
    ++v2;
LABEL_8:
    if ( v1 <= 0 )
      return 0xFFFFLL;
  }
  v5 = 0;
  if ( v1 > 0 )
  {
    do
    {
      if ( *v2 != 100 )
        break;
      ++v5;
      ++v2;
      --v1;
    }
    while ( v1 > 0 );
    if ( v5 >= 3 )
      goto LABEL_8;
  }
  return 1LL;
}
