/*
 * XREFs of CopyRectangle @ 0x180074984
 * Callers:
 *     ReadConsoleOutputInternal @ 0x180074554 (ReadConsoleOutputInternal.c)
 *     WriteConsoleOutputInternal @ 0x180074784 (WriteConsoleOutputInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyRectangle(char *Src, __int16 a2, __int16 *a3, _DWORD *a4, unsigned int a5, int a6)
{
  char v6; // bp
  __int16 v8; // r12
  __int16 v9; // si
  __int64 result; // rax
  __int16 v11; // cx
  __int16 v12; // r14
  char *v13; // rbx
  char v14; // r15
  _DWORD *v15; // r11
  __int16 i; // di
  __int64 v17; // rcx
  int v18; // eax
  __int16 v19; // [rsp+20h] [rbp-48h]
  __int16 v20; // [rsp+78h] [rbp+10h]
  __int16 v21; // [rsp+80h] [rbp+18h]

  v20 = a2;
  v6 = 1;
  v8 = a3[1];
  v9 = a3[2] - *a3 + 1;
  result = a5;
  v11 = a6;
  v12 = a3[3] - v8 + 1;
  v21 = *a3;
  if ( v9 > (__int16)(a5 - a6 + 1) )
    v9 = a5 - a6 + 1;
  if ( v12 > (__int16)(HIWORD(a5) - HIWORD(a6) + 1) )
    v12 = HIWORD(a5) - HIWORD(a6) + 1;
  v19 = v12;
  if ( v9 == a2 )
  {
    if ( v8 )
      v13 = &Src[4 * (a2 * v8 + *a3)];
    else
      v13 = Src;
    v14 = 1;
  }
  else
  {
    v14 = 0;
    v13 = 0LL;
  }
  if ( v9 == (_WORD)a5 )
  {
    if ( HIWORD(a6) )
      v15 = (_DWORD *)((char *)a4 + (unsigned int)(4 * ((__int16)a6 + (__int16)a5 * SHIWORD(a6))));
    else
      v15 = a4;
  }
  else
  {
    v6 = 0;
    v15 = 0LL;
  }
  if ( v14 && v6 )
    return (__int64)memmove(v15, v13, 4LL * v9 * v12);
  for ( i = 0; i < v12; ++i )
  {
    if ( !v6 )
      v15 = (_DWORD *)((char *)a4 + (unsigned int)(4 * (v11 + (__int16)result * (SHIWORD(a6) + i))));
    if ( !v14 )
      v13 = &Src[4 * (v21 + a2 * (i + v8))];
    if ( v9 > 0 )
    {
      v17 = (unsigned __int16)v9;
      do
      {
        v18 = *(_DWORD *)v13;
        v13 += 4;
        *v15++ = v18;
        --v17;
      }
      while ( v17 );
      v11 = a6;
      result = a5;
      a2 = v20;
      v12 = v19;
    }
  }
  return result;
}
