/*
 * XREFs of longest_match @ 0x1800193D0
 * Callers:
 *     deflate_slow @ 0x180018F80 (deflate_slow.c)
 *     deflate_fast @ 0x1800FF570 (deflate_fast.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall longest_match(__int64 a1, unsigned int a2)
{
  __int64 v2; // r11
  __int64 v4; // r14
  unsigned int v5; // r9d
  __int64 v6; // rsi
  int v7; // r10d
  unsigned int v8; // ecx
  _BYTE *v9; // r8
  unsigned int v10; // r11d
  _BYTE *v11; // r13
  __int64 v12; // rbx
  unsigned int v13; // edi
  char v14; // r12
  char v15; // bp
  _BYTE *v16; // rax
  unsigned int v17; // ecx
  __int64 result; // rax
  _BYTE *v19; // r8
  _BYTE *v20; // rax
  char v21; // cl
  __int64 v22; // rax
  unsigned int v23; // [rsp+38h] [rbp+8h]
  int v24; // [rsp+40h] [rbp+10h]

  v2 = *(unsigned int *)(a1 + 140);
  v4 = *(_QWORD *)(a1 + 72);
  v5 = *(_DWORD *)(a1 + 156);
  v6 = *(int *)(a1 + 152);
  v7 = *(_DWORD *)(a1 + 56);
  v8 = *(_DWORD *)(a1 + 176);
  v9 = (_BYTE *)(v2 + v4);
  v24 = v8;
  if ( (unsigned int)v2 <= v7 - 262 )
    v10 = 0;
  else
    v10 = v2 - v7 + 262;
  v11 = v9 + 258;
  v12 = *(_QWORD *)(a1 + 88);
  v13 = *(_DWORD *)(a1 + 64);
  v14 = v9[v6 - 1];
  v15 = v9[v6];
  if ( (unsigned int)v6 >= *(_DWORD *)(a1 + 172) )
    v5 >>= 2;
  v23 = *(_DWORD *)(a1 + 148);
  if ( v8 > v23 )
    v24 = *(_DWORD *)(a1 + 148);
  do
  {
    v16 = (_BYTE *)(a2 + v4);
    if ( v16[(int)v6] == v15 && v16[(int)v6 - 1] == v14 && *v16 == *v9 && v16[1] == v9[1] )
    {
      v19 = v9 + 2;
      v20 = v16 + 2;
      do
      {
        if ( *++v19 != v20[1] )
          break;
        if ( *++v19 != v20[2] )
          break;
        if ( *++v19 != v20[3] )
          break;
        if ( *++v19 != v20[4] )
          break;
        if ( *++v19 != v20[5] )
          break;
        if ( *++v19 != v20[6] )
          break;
        if ( *++v19 != v20[7] )
          break;
        v21 = v20[8];
        v20 += 8;
        if ( *++v19 != v21 )
          break;
      }
      while ( v19 < v11 );
      v22 = (int)v19 - (int)v11 + 258;
      v9 = v11 - 258;
      if ( (int)v22 > (int)v6 )
      {
        LODWORD(v6) = v22;
        *(_DWORD *)(a1 + 144) = a2;
        if ( (int)v22 >= v24 )
          break;
        v14 = v9[v22 - 1];
        v15 = v9[v22];
      }
    }
    a2 = *(unsigned __int16 *)(v12 + 2LL * (a2 & v13));
    if ( a2 <= v10 )
      break;
    v17 = v5--;
  }
  while ( v17 > 1 );
  result = v23;
  if ( (unsigned int)v6 <= v23 )
    return (unsigned int)v6;
  return result;
}
