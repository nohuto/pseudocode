/*
 * XREFs of CopyRectangle @ 0x180084070
 * Callers:
 *     ReadConsoleOutputInternal @ 0x180083C30 (ReadConsoleOutputInternal.c)
 *     WriteConsoleOutputInternal @ 0x180083E80 (WriteConsoleOutputInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyRectangle(char *Src, __int16 a2, __int16 *a3, _DWORD *a4, int a5, int a6)
{
  char v6; // r14
  __int16 v7; // r12
  __int16 v8; // di
  __int64 result; // rax
  __int64 v10; // rsi
  char *v11; // rbx
  char v12; // r15
  _DWORD *v13; // r11
  int v14; // ebp
  __int64 v15; // r9
  int v16; // r8d
  __int16 v17; // [rsp+68h] [rbp+10h]

  v6 = 1;
  v7 = a3[1];
  v8 = a3[2] - *a3 + 1;
  result = a5;
  LOWORD(v10) = a3[3] - v7 + 1;
  v17 = *a3;
  if ( v8 > (__int16)(a5 - a6 + 1) )
    v8 = a5 - a6 + 1;
  if ( (__int16)v10 > (__int16)(HIWORD(a5) - HIWORD(a6) + 1) )
    LOWORD(v10) = HIWORD(a5) - HIWORD(a6) + 1;
  if ( v8 == a2 )
  {
    if ( v7 )
      v11 = &Src[4 * (a2 * v7 + *a3)];
    else
      v11 = Src;
    v12 = 1;
  }
  else
  {
    v12 = 0;
    v11 = 0LL;
  }
  if ( v8 == (_WORD)a5 )
  {
    if ( HIWORD(a6) )
      v13 = (_DWORD *)((char *)a4 + (unsigned int)(4 * ((__int16)a6 + (__int16)a5 * SHIWORD(a6))));
    else
      v13 = a4;
  }
  else
  {
    v6 = 0;
    v13 = 0LL;
  }
  if ( v12 && v6 )
    return (__int64)memmove(v13, v11, 4LL * v8 * (__int16)v10);
  if ( (__int16)v10 > 0 )
  {
    v14 = 0;
    v10 = (unsigned __int16)v10;
    do
    {
      if ( !v6 )
        v13 = (_DWORD *)((char *)a4 + (unsigned int)(4 * ((__int16)a6 + (__int16)a5 * (v14 + SHIWORD(a6)))));
      if ( !v12 )
        v11 = &Src[4 * (v17 + a2 * (v14 + v7))];
      if ( v8 > 0 )
      {
        v15 = (unsigned __int16)v8;
        do
        {
          v16 = *(_DWORD *)v11;
          v11 += 4;
          *v13++ = v16;
          --v15;
        }
        while ( v15 );
      }
      ++v14;
      --v10;
    }
    while ( v10 );
  }
  return result;
}
