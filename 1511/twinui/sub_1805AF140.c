/*
 * XREFs of sub_1805AF140 @ 0x1805AF140
 * Callers:
 *     sub_180170D50 @ 0x180170D50 (sub_180170D50.c)
 *     sub_1805AF720 @ 0x1805AF720 (sub_1805AF720.c)
 * Callees:
 *     sub_1802F7218 @ 0x1802F7218 (sub_1802F7218.c)
 *     sub_1805ABECC @ 0x1805ABECC (sub_1805ABECC.c)
 *     sub_1805AC574 @ 0x1805AC574 (sub_1805AC574.c)
 */

__int64 __fastcall sub_1805AF140(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 i; // rsi
  BOOL v6; // r8d
  unsigned int v7; // esi
  __int64 v8; // rax
  BOOL v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int128 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 *v14; // [rsp+30h] [rbp-30h]
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+90h] [rbp+30h] BYREF
  unsigned __int64 v18; // [rsp+98h] [rbp+38h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+40h] BYREF

  v19 = a3;
  v18 = a2;
  v3 = 0LL;
  v17 = 0;
  for ( i = 0LL; i < v18; ++i )
  {
    sub_1802F7218(a1 + 216, v19 + 4 * i);
    a2 = v18;
  }
  v6 = 1;
  *(_QWORD *)&v13 = &v17;
  *((_QWORD *)&v13 + 1) = &v18;
  v14 = &v19;
  v16 = &v19;
  v15 = v13;
  if ( *(_QWORD *)(a1 + 104) )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *(_DWORD *)(a1 + 92) )
        break;
      v8 = *(_QWORD *)(a1 + 104);
      if ( *(_DWORD *)(v8 + 24LL * v7) == 1 )
        v6 = sub_1805AC574((__int64)&v15, v8 + 8 + 24LL * v7, (_QWORD *)(v8 + 16 + 24LL * v7));
      ++v7;
    }
    while ( v6 );
    a2 = v18;
  }
  if ( v17 >= 0 )
  {
    *(_QWORD *)&v13 = a1;
    *((_QWORD *)&v13 + 1) = &v17;
    v9 = 1;
    if ( *(_QWORD *)(a1 + 136) )
    {
      v10 = 0;
      do
      {
        if ( v10 >= *(_DWORD *)(a1 + 124) )
          break;
        v11 = *(_QWORD *)(a1 + 136) + 32LL * v10;
        if ( *(_DWORD *)v11 == 1 )
          v9 = sub_1805ABECC((_DWORD **)&v13, (__int64 *)(v11 + 8), v11 + 16);
        ++v10;
      }
      while ( v9 );
      a2 = v18;
    }
    if ( v17 >= 0 && a2 )
    {
      do
        sub_1802F7218(a1 + 144, v19 + 4 * v3++);
      while ( v3 < v18 );
    }
  }
  return (unsigned int)v17;
}
