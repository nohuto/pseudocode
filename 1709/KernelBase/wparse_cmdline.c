/*
 * XREFs of wparse_cmdline @ 0x180084110
 * Callers:
 *     _wsetargv @ 0x180084018 (_wsetargv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wparse_cmdline(__int16 *a1, __int16 **a2, __int16 *a3, int *a4, int *a5)
{
  __int64 v5; // rsi
  __int16 **v9; // r14
  __int64 v10; // rbp
  __int16 *v11; // r15
  BOOL v12; // r9d
  __int16 v13; // ax
  __int16 *v14; // rcx
  BOOL v15; // ebx
  __int64 result; // rax
  int v17; // r10d
  unsigned int v18; // r9d
  __int16 *v19; // rax
  __int16 **v20; // [rsp+30h] [rbp+8h]
  int v21; // [rsp+50h] [rbp+28h]

  v21 = *a4;
  v5 = *a4;
  v9 = &a2[v5];
  v10 = *a5;
  *a5 = 0;
  v20 = v9;
  *a4 = 1;
  v11 = &a3[v10];
  if ( a2 && (int)v5 >= 1 && a2 < v9 )
    *a2++ = a3;
  v12 = 0;
  do
  {
    if ( *a1 == 34 )
    {
      v12 = !v12;
      v13 = 34;
    }
    else
    {
      ++*a5;
      if ( a3 && *a5 <= (int)v10 && a3 < v11 )
        *a3++ = *a1;
      v13 = *a1;
    }
    v14 = ++a1;
    if ( !v13 )
    {
      v14 = a1 - 1;
      goto LABEL_20;
    }
  }
  while ( v12 || v13 != 32 && v13 != 9 );
  if ( a3 )
    *(a3 - 1) = 0;
LABEL_20:
  v15 = 0;
  result = 92LL;
  while ( *v14 )
  {
    while ( *v14 == 32 || *v14 == 9 )
      ++v14;
    if ( !*v14 )
      break;
    ++*a4;
    if ( a2 && *a4 <= (int)v5 && a2 < v9 )
      *a2++ = a3;
    while ( 1 )
    {
      v17 = 1;
      v18 = 0;
      while ( *v14 == 92 )
      {
        ++v14;
        ++v18;
      }
      v19 = v14;
      if ( *v14 == 34 )
      {
        if ( (v18 & 1) == 0 )
        {
          v17 = 0;
          if ( v15 )
          {
            LOBYTE(v17) = *++v14 == 34;
            if ( *v14 != 34 )
              v14 = v19;
          }
          v15 = !v15;
        }
        v18 >>= 1;
      }
      while ( v18 )
      {
        ++*a5;
        --v18;
        if ( a3 && *a5 <= (int)v10 && a3 < v11 )
          *a3++ = 92;
      }
      if ( !*v14 || !v15 && (*v14 == 32 || *v14 == 9) )
        break;
      if ( v17 )
      {
        ++*a5;
        if ( a3 )
        {
          if ( *a5 <= (int)v10 && a3 < v11 )
            *a3++ = *v14;
        }
      }
      ++v14;
    }
    ++*a5;
    result = 92LL;
    LODWORD(v5) = v21;
    v9 = v20;
    if ( a3 && *a5 <= (int)v10 && a3 < v11 )
      *a3++ = 0;
  }
  ++*a4;
  if ( a2 && *a4 <= (int)v5 && a2 < v9 )
    *a2 = 0LL;
  return result;
}
