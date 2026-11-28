/*
 * XREFs of ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x180055AB4
 * Callers:
 *     UrlUnescapeA @ 0x180055720 (UrlUnescapeA.c)
 *     PathCommonPrefixA @ 0x1800B22F0 (PathCommonPrefixA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyNA(char *a1, __int64 a2, const char *a3, unsigned __int64 a4)
{
  int v4; // r10d
  __int64 v5; // r9
  __int64 v6; // r8
  char v7; // al

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( !a2 )
      return (unsigned int)v4;
  }
  else if ( a4 > 0x7FFFFFFE )
  {
    v4 = -2147024809;
  }
  else
  {
    v4 = 0;
    if ( !a2 )
      goto LABEL_14;
    v5 = a4 - a2;
    v6 = a3 - a1;
    do
    {
      if ( !(v5 + a2) )
        break;
      v7 = a1[v6];
      if ( !v7 )
        break;
      *a1++ = v7;
      --a2;
    }
    while ( a2 );
    if ( !a2 )
    {
LABEL_14:
      --a1;
      v4 = -2147024774;
    }
  }
  *a1 = 0;
  return (unsigned int)v4;
}
