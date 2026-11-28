/*
 * XREFs of sub_1805B9FB0 @ 0x1805B9FB0
 * Callers:
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_180552A08 @ 0x180552A08 (sub_180552A08.c)
 *     sub_1805A19B0 @ 0x1805A19B0 (sub_1805A19B0.c)
 *     sub_1805B8050 @ 0x1805B8050 (sub_1805B8050.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1805B9FB0(__int64 a1, __int64 *a2, int a3)
{
  __int64 v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // rsi
  char *v7; // r12
  __int64 v8; // r14
  int v9; // ebx
  int v10; // eax
  unsigned __int64 v11; // rax
  __int64 v12; // r15
  int v13; // eax
  BOOL v14; // eax
  int v15; // r9d
  __int64 v16; // rsi
  __int64 v17; // rdx
  int v18; // eax
  _DWORD *v19; // rcx
  int v20; // eax
  int *v21; // rax
  __int64 v23; // [rsp+20h] [rbp-59h]
  __int64 v24; // [rsp+28h] [rbp-51h]
  unsigned int v25[6]; // [rsp+30h] [rbp-49h] BYREF
  char *v26; // [rsp+48h] [rbp-31h] BYREF
  __int64 v27; // [rsp+50h] [rbp-29h]
  __int64 v28; // [rsp+58h] [rbp-21h]
  __int64 v29; // [rsp+60h] [rbp-19h]
  __int64 v30; // [rsp+68h] [rbp-11h] BYREF
  __int64 v31; // [rsp+70h] [rbp-9h]
  __int64 v32; // [rsp+78h] [rbp-1h]
  __int64 v33; // [rsp+80h] [rbp+7h]
  int v35; // [rsp+E8h] [rbp+6Fh] BYREF
  int v36; // [rsp+F0h] [rbp+77h]
  int v37; // [rsp+F8h] [rbp+7Fh]

  v36 = a3;
  v3 = 0LL;
  v5 = a2[1];
  v6 = a1;
  v30 = 0LL;
  v31 = 0LL;
  v7 = 0LL;
  v32 = 0LL;
  v8 = 0LL;
  v33 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v9 = sub_1805C9B7C(&v30, v5);
  if ( v9 >= 0 )
  {
    v10 = sub_1805C9B7C(&v26, a2[1]);
    v8 = v27;
    v9 = v10;
    v7 = v26;
  }
  v11 = 0LL;
  v23 = 0LL;
  if ( v9 >= 0 )
  {
    v12 = v31;
    v24 = 0LL;
    do
    {
      if ( v11 >= a2[1] )
        break;
      sub_180550F30((__int64)v25, *(_QWORD *)(v3 + *a2 + 24));
      v13 = sub_1805A19B0(v25);
      v14 = sub_180552A08(v36, v13);
      v16 = *(_QWORD *)(v6 + 96);
      v17 = *a2;
      if ( v14 )
        v15 = v36;
      v37 = v15;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v16 + 24LL))(v16, *(_QWORD *)(v3 + v17), &v35);
      if ( v9 >= 0 )
      {
        if ( v12 != v33 || (v18 = sub_1805C9B7C(&v30, v12 + 1), v12 = v31, v18 >= 0) )
        {
          v31 = ++v12;
          v19 = (_DWORD *)(v30 - 4 + 4 * v12);
          if ( v19 )
            *v19 = v35;
        }
        if ( v8 != v29 || (v20 = sub_1805C9B7C(&v26, v8 + 1), v8 = v27, v7 = v26, v20 >= 0) )
        {
          v27 = ++v8;
          v21 = (int *)&v7[4 * v8 - 4];
          if ( v21 )
            *v21 = v37;
        }
      }
      sub_1802D2AA0((__int64)v25);
      v11 = v23 + 1;
      v6 = a1;
      v3 = v24 + 32;
      ++v23;
      v24 += 32LL;
    }
    while ( v9 >= 0 );
    if ( v9 >= 0 )
      v9 = sub_1805B8050(v6 + 24);
  }
  if ( v7 )
    CoTaskMemFree(v7);
  sub_1801E312C((__int64)&v30);
  return (unsigned int)v9;
}
