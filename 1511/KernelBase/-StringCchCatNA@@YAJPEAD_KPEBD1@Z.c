/*
 * XREFs of ?StringCchCatNA@@YAJPEAD_KPEBD1@Z @ 0x180004D08
 * Callers:
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180027520 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatNA(char *a1, __int64 a2, const char *a3, unsigned __int64 a4)
{
  int v4; // r10d
  char *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r8
  char *v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  const char *v13; // rbx
  char v14; // r8

  v4 = 0;
  v7 = a1;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 >= 0 )
  {
    v4 = 0;
    v8 = a2;
    if ( a2 )
    {
      do
      {
        if ( !*a1 )
          break;
        ++a1;
        --v8;
      }
      while ( v8 );
      if ( v8 )
      {
        v9 = a2 - v8;
        goto LABEL_8;
      }
    }
    v4 = -2147024809;
  }
  v9 = 0LL;
LABEL_8:
  if ( v4 >= 0 )
  {
    if ( a4 > 0x7FFFFFFE )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v10 = &v7[v9];
      v4 = 0;
      v11 = a2 - v9;
      if ( a2 == v9 )
        goto LABEL_21;
      v12 = a4;
      v13 = (const char *)(a3 - v10);
      do
      {
        if ( !v12 )
          break;
        v14 = v10[(_QWORD)v13];
        if ( !v14 )
          break;
        *v10 = v14;
        --v12;
        ++v10;
        --v11;
      }
      while ( v11 );
      if ( !v11 )
      {
LABEL_21:
        --v10;
        v4 = -2147024774;
      }
      *v10 = 0;
    }
  }
  return (unsigned int)v4;
}
