/*
 * XREFs of longest_match @ 0x1800227B0
 * Callers:
 *     deflate_slow @ 0x180022140 (deflate_slow.c)
 *     deflate_fast @ 0x1801687F0 (deflate_fast.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall longest_match(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  int v5; // edx
  __int64 v6; // rsi
  unsigned int v7; // r8d
  __int64 v8; // r11
  _BYTE *v9; // r10
  unsigned int v10; // ebx
  __int64 v11; // rbp
  _BYTE *v12; // r13
  unsigned int v13; // r14d
  char v14; // di
  char v15; // r12
  _BYTE *v16; // rax
  unsigned int v17; // ecx
  _BYTE *v19; // r10
  _BYTE *v20; // rax
  char v21; // cl
  __int64 v22; // rdx
  unsigned int v23; // [rsp+38h] [rbp+8h]
  int v24; // [rsp+40h] [rbp+10h]

  v2 = *(unsigned int *)(a1 + 140);
  v5 = *(_DWORD *)(a1 + 56);
  v6 = *(_QWORD *)(a1 + 72);
  v7 = *(_DWORD *)(a1 + 156);
  v8 = *(int *)(a1 + 152);
  v24 = *(_DWORD *)(a1 + 176);
  v9 = (_BYTE *)(v2 + v6);
  if ( (unsigned int)v2 <= v5 - 262 )
    v10 = 0;
  else
    v10 = v2 - v5 + 262;
  v11 = *(_QWORD *)(a1 + 88);
  v12 = v9 + 258;
  v13 = *(_DWORD *)(a1 + 64);
  v14 = v9[v8];
  v15 = v9[(int)v8 - 1];
  if ( (unsigned int)v8 >= *(_DWORD *)(a1 + 172) )
    v7 >>= 2;
  v23 = *(_DWORD *)(a1 + 148);
  if ( v24 > v23 )
    v24 = *(_DWORD *)(a1 + 148);
  do
  {
    v16 = (_BYTE *)(v6 + a2);
    if ( v16[(int)v8] == v14 && v16[(int)v8 - 1] == v15 && *v16 == *v9 && v16[1] == v9[1] )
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
      while ( v19 < v12 );
      v22 = (int)v19 - (int)v12 + 258;
      v9 = v12 - 258;
      if ( (int)v22 > (int)v8 )
      {
        LODWORD(v8) = v22;
        *(_DWORD *)(a1 + 144) = a2;
        if ( (int)v22 >= v24 )
          break;
        v14 = v9[v22];
        v15 = v9[(int)v22 - 1];
      }
    }
    a2 = *(unsigned __int16 *)(v11 + 2LL * (a2 & v13));
    if ( a2 <= v10 )
      break;
    v17 = v7--;
  }
  while ( v17 > 1 );
  if ( (unsigned int)v8 > v23 )
    return v23;
  else
    return (unsigned int)v8;
}
