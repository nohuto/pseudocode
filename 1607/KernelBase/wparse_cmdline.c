/*
 * XREFs of wparse_cmdline @ 0x18007A2AC
 * Callers:
 *     _wsetargv @ 0x18007A1BC (_wsetargv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wparse_cmdline(unsigned __int16 *a1, _QWORD *a2, _WORD *a3, int *a4, int *a5)
{
  int v6; // esi
  _QWORD *v8; // r10
  int v9; // ebp
  BOOL v10; // edx
  __int64 result; // rax
  BOOL v12; // edi
  int v13; // r9d
  unsigned int v14; // edx
  int v15; // [rsp+40h] [rbp+28h]

  v6 = *a4;
  v15 = *a4;
  v8 = a2;
  v9 = *a5;
  *a5 = 0;
  *a4 = 1;
  if ( a2 && v6 >= 1 )
  {
    *a2 = a3;
    v8 = a2 + 1;
  }
  v10 = 0;
  do
  {
    if ( *a1 == 34 )
    {
      ++a1;
      v10 = !v10;
      result = 34LL;
    }
    else
    {
      ++*a5;
      if ( a3 && *a5 <= v9 )
        *a3++ = *a1;
      result = *a1++;
      if ( !(_WORD)result )
      {
        --a1;
        goto LABEL_17;
      }
    }
  }
  while ( v10 || (_WORD)result != 32 && (_WORD)result != 9 );
  if ( a3 )
    *(a3 - 1) = 0;
LABEL_17:
  v12 = 0;
  while ( *a1 )
  {
    while ( *a1 == 32 || *a1 == 9 )
      ++a1;
    if ( !*a1 )
      break;
    ++*a4;
    if ( v8 && *a4 <= v6 )
      *v8++ = a3;
    while ( 1 )
    {
      v13 = 1;
      v14 = 0;
      while ( *a1 == 92 )
      {
        ++a1;
        ++v14;
      }
      if ( *a1 == 34 )
      {
        if ( (v14 & 1) == 0 )
        {
          if ( v12 && a1[1] == 34 )
            ++a1;
          else
            v13 = 0;
          result = !v12;
          v12 = !v12;
        }
        v14 >>= 1;
      }
      while ( v14 )
      {
        ++*a5;
        --v14;
        if ( a3 && *a5 <= v9 )
          *a3++ = 92;
      }
      if ( !*a1 || !v12 && (*a1 == 32 || *a1 == 9) )
        break;
      if ( v13 )
      {
        ++*a5;
        if ( a3 )
        {
          if ( *a5 <= v9 )
          {
            result = *a1;
            *a3++ = result;
          }
        }
      }
      ++a1;
    }
    ++*a5;
    v6 = v15;
    if ( a3 && *a5 <= v9 )
      *a3++ = 0;
  }
  ++*a4;
  if ( v8 && *a4 <= v6 )
    *v8 = 0LL;
  return result;
}
