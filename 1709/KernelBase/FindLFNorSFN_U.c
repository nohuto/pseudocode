/*
 * XREFs of FindLFNorSFN_U @ 0x180025A30
 * Callers:
 *     GetLongPathNameW @ 0x180024980 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x1800252C0 (GetShortPathNameW.c)
 * Callees:
 *     IsShortName_U @ 0x180025D38 (IsShortName_U.c)
 */

__int64 __fastcall FindLFNorSFN_U(__int16 *a1, __int16 **a2, __int16 **a3, int a4)
{
  __int16 v8; // ax
  __int16 *i; // rdi
  __int16 v10; // ax
  __int64 result; // rax
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // rcx
  int v15; // r8d

  while ( 1 )
  {
    v8 = *a1;
    if ( !*a1 )
      return 0LL;
    do
    {
      if ( v8 != 92 && v8 != 47 )
        break;
      v8 = *++a1;
    }
    while ( *a1 );
    if ( !*a1 )
      return 0LL;
    for ( i = a1 + 1; ; ++i )
    {
      v10 = *i;
      if ( !*i || v10 == 92 || v10 == 47 )
        break;
    }
    if ( !a4 )
      break;
    if ( !(unsigned int)IsShortName_U(a1, i - a1) )
      goto LABEL_22;
LABEL_12:
    result = 0LL;
    if ( !*i )
      return result;
    a1 = i + 1;
  }
  v12 = i - a1;
  if ( !(_DWORD)v12 || (int)v12 > 12 || *a1 == 46 )
    goto LABEL_12;
  v13 = 0;
  v14 = 0LL;
  if ( (int)v12 > 0 )
  {
    v15 = v12 - 1;
    do
    {
      if ( a1[v14] == 46 )
      {
        if ( v13 || v15 > 3 )
          goto LABEL_12;
        v13 = 1;
      }
      if ( v14 >= 8 && !v13 )
        goto LABEL_12;
      --v15;
      ++v14;
    }
    while ( v14 < (int)v12 );
  }
LABEL_22:
  result = 1LL;
  if ( a2 )
  {
    if ( a3 )
    {
      *a2 = a1;
      *a3 = i;
    }
  }
  return result;
}
