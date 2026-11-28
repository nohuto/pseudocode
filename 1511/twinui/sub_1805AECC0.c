/*
 * XREFs of sub_1805AECC0 @ 0x1805AECC0
 * Callers:
 *     sub_180170D10 @ 0x180170D10 (sub_180170D10.c)
 * Callees:
 *     sub_1805AC0A4 @ 0x1805AC0A4 (sub_1805AC0A4.c)
 */

__int64 __fastcall sub_1805AECC0(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  bool v7; // zf
  BOOL v8; // edx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-40h]
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v14; // [rsp+50h] [rbp-10h]
  unsigned int v15; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int64 v16; // [rsp+88h] [rbp+28h] BYREF
  __int64 v17; // [rsp+90h] [rbp+30h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = 0;
  v4 = 0LL;
  if ( a2 )
  {
    v5 = 0LL;
    while ( 1 )
    {
      v6 = a1 ? a1 + 32 : 0LL;
      *(_QWORD *)(v5 + a3 + 48) = v6;
      ++v4;
      v5 += 56LL;
      if ( v4 >= v16 )
        break;
      a3 = v17;
    }
  }
  v7 = *(_QWORD *)(a1 + 104) == 0LL;
  *(_QWORD *)&v12 = &v15;
  v8 = 1;
  *((_QWORD *)&v12 + 1) = &v16;
  v14 = &v17;
  v13 = v12;
  if ( !v7 )
  {
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= *(_DWORD *)(a1 + 92) )
        break;
      v10 = *(_QWORD *)(a1 + 104);
      if ( *(_DWORD *)(v10 + 24 * v9) == 1 )
        v8 = sub_1805AC0A4((__int64)&v13, v10 + 8 + 24 * v9, (_QWORD *)(v10 + 16 + 24 * v9));
      v9 = (unsigned int)(v9 + 1);
    }
    while ( v8 );
  }
  return v15;
}
