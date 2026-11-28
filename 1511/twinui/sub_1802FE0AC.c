/*
 * XREFs of sub_1802FE0AC @ 0x1802FE0AC
 * Callers:
 *     sub_1802FD6F0 @ 0x1802FD6F0 (sub_1802FD6F0.c)
 *     sub_1802FDA60 @ 0x1802FDA60 (sub_1802FDA60.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802FE0AC(__int64 a1, char a2, char a3, __int64 *a4, _QWORD *a5)
{
  int v6; // r9d
  int v7; // r10d
  unsigned __int64 v8; // rdx
  _DWORD *v9; // r8
  unsigned __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rax
  unsigned __int64 v16; // rdi
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rdx
  int v20; // r14d
  _DWORD *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // edi
  _DWORD *v26; // rdx
  int v28; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v29[2]; // [rsp+28h] [rbp-48h]
  __int128 v30; // [rsp+48h] [rbp-28h]
  __int128 v31; // [rsp+58h] [rbp-18h]

  v6 = 0;
  if ( a3 )
  {
    v7 = 0;
    v8 = 0LL;
    v9 = dword_1806B7AD0;
    while ( 1 )
    {
      v10 = *(_QWORD *)v9;
      v31 = *((_OWORD *)v9 + 1);
      if ( *(_QWORD *)(a1 + 96) <= v10 )
        break;
      ++v8;
      v9 += 8;
      if ( v8 >= 4 )
        goto LABEL_7;
    }
    v7 = v8;
LABEL_7:
    if ( v7 != *(_DWORD *)(a1 + 16) )
    {
      v11 = a1 + 24;
      v12 = 8LL * v7;
      v13 = *(_OWORD *)&dword_1806B7AD0[v12];
      v14 = *(_OWORD *)&dword_1806B7AD0[v12 + 4];
      v15 = 8LL * *(int *)(a1 + 16);
      v30 = v13;
      v16 = 0LL;
      v31 = v14;
      v17 = *(_OWORD *)&dword_1806B7AD0[v15];
      v18 = *(_OWORD *)&dword_1806B7AD0[v15 + 4];
      *(_DWORD *)(a1 + 16) = v7;
      v29[0] = v17;
      v29[1] = v18;
      do
      {
        if ( v16 >= 0x10 )
          break;
        if ( *(_DWORD *)((char *)&v30 + v16 + 8) )
        {
          if ( !*(_DWORD *)((char *)v29 + v16 + 8) )
          {
            v28 = *(_DWORD *)(*(_QWORD *)v11 + 40LL);
            v6 = sub_1802EDD78(a4, (__int64)&v28);
          }
        }
        else if ( *(_DWORD *)((char *)v29 + v16 + 8) )
        {
          v6 = 0;
          v19 = a5[1];
          v20 = *(_DWORD *)(*(_QWORD *)v11 + 40LL);
          if ( v19 != a5[3] || (v6 = sub_1805C9B7C(a5, v19 + 1), v6 >= 0) )
          {
            v21 = (_DWORD *)(*a5 + 4 * a5[1]++);
            if ( v21 )
              *v21 = v20;
          }
        }
        v11 += 8LL;
        v16 += 4LL;
      }
      while ( v6 >= 0 );
    }
  }
  else if ( a2 && (v22 = *(_QWORD *)(a1 + 56), *(_QWORD *)(v22 + 8) == 1LL) )
  {
    v28 = *(_DWORD *)(v22 + 40);
    return (unsigned int)sub_1802EDD78(a4, (__int64)&v28);
  }
  else
  {
    v23 = *(_QWORD *)(a1 + 56);
    if ( !*(_QWORD *)(v23 + 8) )
    {
      v24 = a5[1];
      v25 = *(_DWORD *)(v23 + 40);
      if ( v24 != a5[3] || (v6 = sub_1805C9B7C(a5, v24 + 1), v6 >= 0) )
      {
        v26 = (_DWORD *)(*a5 + 4 * a5[1]++);
        if ( v26 )
          *v26 = v25;
      }
    }
  }
  return (unsigned int)v6;
}
