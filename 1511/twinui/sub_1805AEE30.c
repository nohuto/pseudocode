/*
 * XREFs of sub_1805AEE30 @ 0x1805AEE30
 * Callers:
 *     sub_180170D30 @ 0x180170D30 (sub_180170D30.c)
 * Callees:
 *     sub_1802F2610 @ 0x1802F2610 (sub_1802F2610.c)
 *     sub_1805AC48C @ 0x1805AC48C (sub_1805AC48C.c)
 *     sub_1805AD1D8 @ 0x1805AD1D8 (sub_1805AD1D8.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_1805AEE30(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r14
  __int64 v4; // rsi
  unsigned __int64 v6; // r12
  __int64 v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  bool v12; // zf
  BOOL v13; // edx
  __int64 v14; // rdi
  __int64 v15; // rax
  __int128 v17; // [rsp+20h] [rbp-40h]
  __int128 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v19; // [rsp+50h] [rbp-10h]
  unsigned int v20; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int64 v21; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+50h] BYREF

  v22 = a3;
  v21 = a2;
  v20 = 0;
  v3 = 0LL;
  v4 = a3;
  if ( a2 )
  {
    v6 = v21;
    v7 = a1 + 264;
    v8 = 0LL;
    while ( 1 )
    {
      if ( (int)sub_1805AD1D8(v7, v8 + v4) >= 0 )
      {
        v9 = *(_QWORD *)(v7 + 16);
        if ( v9 )
        {
          v10 = sub_1805BCCB0(v9, *(unsigned int *)(v7 + 4), v8 + v4);
          if ( *(_DWORD *)v10 == 1 )
            v6 = *(_QWORD *)(v10 + 8);
        }
        *(_QWORD *)(v8 + v4 + 16) = v6;
        *(_QWORD *)(v8 + v22 + 8) = *(_QWORD *)(a1 + 288);
        sub_1802F2610(v8 + v22, 1);
        v4 = v22;
      }
      v11 = a1 ? a1 + 32 : 0LL;
      *(_QWORD *)(v8 + v4 + 48) = v11;
      ++v3;
      v8 += 56LL;
      if ( v3 >= v21 )
        break;
      v4 = v22;
    }
  }
  v12 = *(_QWORD *)(a1 + 104) == 0LL;
  *(_QWORD *)&v17 = &v20;
  v13 = 1;
  *((_QWORD *)&v17 + 1) = &v21;
  v19 = &v22;
  v18 = v17;
  if ( !v12 )
  {
    v14 = 0LL;
    do
    {
      if ( (unsigned int)v14 >= *(_DWORD *)(a1 + 92) )
        break;
      v15 = *(_QWORD *)(a1 + 104);
      if ( *(_DWORD *)(v15 + 24 * v14) == 1 )
        v13 = sub_1805AC48C((__int64)&v18, v15 + 8 + 24 * v14, (_QWORD *)(v15 + 16 + 24 * v14));
      v14 = (unsigned int)(v14 + 1);
    }
    while ( v13 );
  }
  return v20;
}
