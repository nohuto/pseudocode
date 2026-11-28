/*
 * XREFs of longest_match @ 0x18003AF40
 * Callers:
 *     deflate_slow @ 0x18003A920 (deflate_slow.c)
 *     deflate_fast @ 0x180108FC0 (deflate_fast.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall longest_match(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v4; // edx
  __int64 v6; // r14
  unsigned int v7; // r9d
  __int64 v8; // rbx
  _BYTE *v9; // r8
  unsigned int v10; // edi
  __int64 v11; // rsi
  unsigned int v12; // ebp
  char v13; // r15
  unsigned int v14; // r12d
  _BYTE *v15; // rax
  unsigned int v16; // ecx
  _BYTE *v18; // r8
  _BYTE *v19; // rax
  char v20; // cl
  __int64 v21; // rdx
  int v22; // [rsp+40h] [rbp+8h]
  char v23; // [rsp+48h] [rbp+10h]
  _BYTE *v24; // [rsp+50h] [rbp+18h]

  v2 = *(unsigned int *)(a1 + 140);
  v4 = *(_DWORD *)(a1 + 56);
  v6 = *(_QWORD *)(a1 + 72);
  v7 = *(_DWORD *)(a1 + 156);
  v8 = *(int *)(a1 + 152);
  v22 = *(_DWORD *)(a1 + 176);
  v9 = (_BYTE *)(v2 + v6);
  if ( (unsigned int)v2 <= v4 - 262 )
    v10 = 0;
  else
    v10 = v2 - v4 + 262;
  v11 = *(_QWORD *)(a1 + 88);
  v12 = *(_DWORD *)(a1 + 64);
  v13 = v9[v8];
  v24 = v9 + 258;
  v23 = v9[(int)v8 - 1];
  if ( (unsigned int)v8 >= *(_DWORD *)(a1 + 172) )
    v7 >>= 2;
  v14 = *(_DWORD *)(a1 + 148);
  if ( *(_DWORD *)(a1 + 176) > v14 )
    v22 = *(_DWORD *)(a1 + 148);
  do
  {
    v15 = (_BYTE *)(a2 + v6);
    if ( v15[(int)v8] == v13 && v15[(int)v8 - 1] == v23 && *v15 == *v9 && v15[1] == v9[1] )
    {
      v18 = v9 + 2;
      v19 = v15 + 2;
      do
      {
        if ( *++v18 != v19[1] )
          break;
        if ( *++v18 != v19[2] )
          break;
        if ( *++v18 != v19[3] )
          break;
        if ( *++v18 != v19[4] )
          break;
        if ( *++v18 != v19[5] )
          break;
        if ( *++v18 != v19[6] )
          break;
        if ( *++v18 != v19[7] )
          break;
        v20 = v19[8];
        v19 += 8;
        if ( *++v18 != v20 )
          break;
      }
      while ( v18 < v24 );
      v21 = (int)v18 - (int)v24 + 258;
      v9 = v24 - 258;
      if ( (int)v21 > (int)v8 )
      {
        LODWORD(v8) = v21;
        *(_DWORD *)(a1 + 144) = a2;
        if ( (int)v21 >= v22 )
          break;
        v13 = v9[v21];
        v23 = v9[(int)v21 - 1];
      }
    }
    a2 = *(unsigned __int16 *)(v11 + 2LL * (a2 & v12));
    if ( a2 <= v10 )
      break;
    v16 = v7--;
  }
  while ( v16 > 1 );
  if ( (unsigned int)v8 > v14 )
    return v14;
  else
    return (unsigned int)v8;
}
