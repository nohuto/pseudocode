/*
 * XREFs of ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1802225D0
 * Callers:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180222414 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatNW(unsigned __int16 *a1, __int64 a2, char *a3, unsigned __int64 a4)
{
  signed int v5; // r10d
  __int64 v8; // rcx
  unsigned __int16 *i; // rax
  __int64 v10; // r8
  unsigned __int16 *v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // rbx
  unsigned __int16 v15; // r8

  v5 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
    goto LABEL_9;
  v8 = a2;
  for ( i = a1; v8; --v8 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v5 = v8 == 0 ? 0x80070057 : 0;
  if ( v8 )
    v10 = a2 - v8;
  else
LABEL_9:
    v10 = 0LL;
  if ( v5 >= 0 )
  {
    if ( a4 <= 0x7FFFFFFE )
    {
      v11 = &a1[v10];
      v5 = 0;
      v12 = a2 - v10;
      if ( a2 == v10 )
        goto LABEL_19;
      v13 = a4;
      v14 = (char *)(a3 - (char *)v11);
      do
      {
        if ( !v13 )
          break;
        v15 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v14);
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
LABEL_19:
        --v11;
        v5 = -2147024774;
      }
      *v11 = 0;
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)v5;
}
