/*
 * XREFs of ?StringCchCatNA@@YAJPEAD_KPEBD1@Z @ 0x180005A78
 * Callers:
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180032510 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatNA(char *a1, __int64 a2, const char *a3, unsigned __int64 a4)
{
  signed int v4; // r10d
  __int64 v8; // rcx
  char *i; // rax
  __int64 v10; // r8
  char *v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  const char *v14; // rbx
  char v15; // r8

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
    goto LABEL_18;
  v8 = a2;
  for ( i = a1; v8; --v8 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v4 = v8 == 0 ? 0x80070057 : 0;
  if ( v8 )
    v10 = a2 - v8;
  else
LABEL_18:
    v10 = 0LL;
  if ( v4 >= 0 )
  {
    if ( a4 > 0x7FFFFFFE )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v11 = &a1[v10];
      v4 = 0;
      v12 = a2 - v10;
      if ( a2 == v10 )
        goto LABEL_20;
      v13 = a4;
      v14 = (const char *)(a3 - v11);
      do
      {
        if ( !v13 )
          break;
        v15 = v11[(_QWORD)v14];
        if ( !v15 )
          break;
        *v11 = v15;
        --v13;
        ++v11;
        --v12;
      }
      while ( v12 );
      if ( !v12 )
      {
LABEL_20:
        --v11;
        v4 = -2147024774;
      }
      *v11 = 0;
    }
  }
  return (unsigned int)v4;
}
