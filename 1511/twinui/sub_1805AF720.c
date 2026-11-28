/*
 * XREFs of sub_1805AF720 @ 0x1805AF720
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 *     sub_1802F7218 @ 0x1802F7218 (sub_1802F7218.c)
 *     sub_1802F7CF8 @ 0x1802F7CF8 (sub_1802F7CF8.c)
 *     sub_1802F9E2C @ 0x1802F9E2C (sub_1802F9E2C.c)
 *     sub_1805AF140 @ 0x1805AF140 (sub_1805AF140.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1805AF720(__int64 a1, __int64 *a2, char a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  _DWORD *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rsi
  char *v11; // rdx
  void *v12; // r12
  unsigned __int64 v13; // r14
  __int64 v14; // rdi
  IMalloc_vtbl *v15; // r8
  int v16; // eax
  __int64 v17; // rcx
  unsigned __int64 v18; // rbx
  __int64 v19; // rdi
  char *v21; // [rsp+38h] [rbp-29h] BYREF
  __int64 v22; // [rsp+40h] [rbp-21h]
  __int64 v23; // [rsp+48h] [rbp-19h]
  __int64 v24; // [rsp+50h] [rbp-11h]
  __int128 v25; // [rsp+58h] [rbp-9h] BYREF
  __int128 v26; // [rsp+68h] [rbp+7h]
  __int128 v27; // [rsp+78h] [rbp+17h]
  __int64 v28; // [rsp+88h] [rbp+27h]
  unsigned __int64 i; // [rsp+E0h] [rbp+7Fh]

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( a3 )
  {
    v5 = 0LL;
    if ( a2[1] )
    {
      v6 = a1 + 216;
      while ( 1 )
      {
        v7 = *(_QWORD *)(v6 + 16);
        if ( v7 )
        {
          v8 = (_DWORD *)(*a2 + 4 * v5);
          if ( *(_DWORD *)sub_1802F9E2C(v7, *(_DWORD *)(v6 + 4), v8) == 1 )
          {
            sub_1802F7218(v6, (__int64)v8);
            v9 = v22;
            v10 = *a2;
            if ( v22 != v24 )
              goto LABEL_9;
            if ( (int)sub_1805C9B7C(&v21, v22 + 1) >= 0 )
              break;
          }
        }
LABEL_11:
        if ( ++v5 >= (unsigned __int64)a2[1] )
          goto LABEL_12;
      }
      v9 = v22;
LABEL_9:
      v22 = v9 + 1;
      v11 = &v21[4 * v9];
      if ( v11 )
        *(_DWORD *)v11 = *(_DWORD *)(v10 + 4 * v5);
      goto LABEL_11;
    }
LABEL_12:
    (*(void (__fastcall **)(_QWORD, char **))(**(_QWORD **)(a1 + 48) + 312LL))(*(_QWORD *)(a1 + 48), &v21);
    sub_1801E312C((__int64)&v21);
  }
  else
  {
    v12 = 0LL;
    v13 = 0LL;
    for ( i = 0LL; i < a2[1]; ++i )
    {
      *(_QWORD *)&v27 = -1LL;
      v14 = *a2;
      LODWORD(v25) = 0;
      *((_QWORD *)&v25 + 1) = 0LL;
      *(_QWORD *)&v26 = 0LL;
      *((_QWORD *)&v26 + 1) = 0x100000000LL;
      *((_QWORD *)&v27 + 1) = 0x100000000LL;
      v28 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 32LL))(
             *(_QWORD *)(a1 + 80),
             *(unsigned int *)(v14 + 4 * i),
             0LL,
             &v25,
             0LL,
             0LL) >= 0 )
      {
        if ( v13 != v24 || (v16 = sub_1802EB948((__int64)&v21, v13 + 1, v15), v13 = v22, v12 = v21, v16 >= 0) )
        {
          v22 = ++v13;
          v17 = (__int64)v12 + 56 * v13 - 56;
          if ( v17 )
          {
            *(_OWORD *)v17 = v25;
            *(_OWORD *)(v17 + 16) = v26;
            *(_OWORD *)(v17 + 32) = v27;
            *(_QWORD *)(v17 + 48) = v28;
          }
        }
      }
    }
    sub_1805AF140(a1, a2[1], *a2);
    v18 = 0LL;
    if ( v13 )
    {
      v19 = (__int64)v12;
      do
      {
        sub_1802F7CF8(a1 + 216, 1, (_DWORD *)(*a2 + 4 * v18++), v19);
        v19 += 56LL;
      }
      while ( v18 < v13 );
    }
    if ( v12 )
      CoTaskMemFree(v12);
  }
  return 0LL;
}
