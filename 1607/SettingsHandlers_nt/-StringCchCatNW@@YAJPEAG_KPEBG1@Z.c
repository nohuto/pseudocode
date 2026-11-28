/*
 * XREFs of ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x18027CCE8
 * Callers:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18027CB1C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatNW(unsigned __int16 *a1, __int64 a2, char *a3, unsigned __int64 a4)
{
  int v5; // r10d
  unsigned __int16 *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r8
  char *v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  signed __int64 v13; // rbx
  __int16 v14; // r8

  v5 = 0;
  v7 = a1;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 >= 0 )
  {
    v8 = a2;
    v5 = 0;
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
        goto LABEL_11;
      }
    }
    v5 = -2147024809;
  }
  v9 = 0LL;
LABEL_11:
  if ( v5 >= 0 )
  {
    if ( a4 <= 0x7FFFFFFE )
    {
      v10 = (char *)&v7[v9];
      v5 = 0;
      v11 = a2 - v9;
      if ( a2 == v9 )
        goto LABEL_20;
      v12 = a4;
      v13 = a3 - v10;
      do
      {
        if ( !v12 )
          break;
        v14 = *(_WORD *)&v10[v13];
        if ( !v14 )
          break;
        *(_WORD *)v10 = v14;
        --v12;
        v10 += 2;
        --v11;
      }
      while ( v11 );
      if ( !v11 )
      {
LABEL_20:
        v10 -= 2;
        v5 = -2147024774;
      }
      *(_WORD *)v10 = 0;
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)v5;
}
