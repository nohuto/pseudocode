/*
 * XREFs of sub_1805AE8C0 @ 0x1805AE8C0
 * Callers:
 *     sub_180170CB0 @ 0x180170CB0 (sub_180170CB0.c)
 * Callees:
 *     sub_1805AC318 @ 0x1805AC318 (sub_1805AC318.c)
 */

__int64 __fastcall sub_1805AE8C0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  BOOL v5; // edx
  unsigned int v6; // edi
  __int64 v7; // rax
  __int128 v9; // [rsp+20h] [rbp-40h]
  __int128 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v11; // [rsp+50h] [rbp-10h]
  unsigned int v12; // [rsp+80h] [rbp+20h] BYREF
  __int64 v13; // [rsp+88h] [rbp+28h] BYREF
  __int64 v14; // [rsp+90h] [rbp+30h] BYREF

  v14 = a3;
  v13 = a2;
  v3 = 0;
  *(_QWORD *)&v9 = &v12;
  v12 = 0;
  *((_QWORD *)&v9 + 1) = &v13;
  v5 = 1;
  v11 = &v14;
  v10 = v9;
  if ( *(_QWORD *)(a1 + 104) )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *(_DWORD *)(a1 + 92) )
        break;
      v7 = *(_QWORD *)(a1 + 104);
      if ( *(_DWORD *)(v7 + 24LL * v6) == 1 )
        v5 = sub_1805AC318((__int64)&v10, v7 + 8 + 24LL * v6, (_QWORD *)(v7 + 16 + 24LL * v6));
      ++v6;
    }
    while ( v5 );
    return v12;
  }
  return v3;
}
