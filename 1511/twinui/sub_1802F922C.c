/*
 * XREFs of sub_1802F922C @ 0x1802F922C
 * Callers:
 *     sub_1802F791C @ 0x1802F791C (sub_1802F791C.c)
 *     sub_1802F9478 @ 0x1802F9478 (sub_1802F9478.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_1802F7BB0 @ 0x1802F7BB0 (sub_1802F7BB0.c)
 *     sub_1802F7CF8 @ 0x1802F7CF8 (sub_1802F7CF8.c)
 *     sub_1802F7DF4 @ 0x1802F7DF4 (sub_1802F7DF4.c)
 *     sub_1802F7E68 @ 0x1802F7E68 (sub_1802F7E68.c)
 */

__int64 __fastcall sub_1802F922C(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // ebx
  unsigned __int64 v4; // rdi
  __int64 v7; // rax
  int v8; // eax
  _DWORD *v9; // rsi
  unsigned __int64 v10; // r12
  _DWORD *v11; // r14
  unsigned __int64 v12; // r15
  int v13; // eax
  unsigned __int64 v14; // r13
  _DWORD *v15; // rdi
  unsigned __int64 v16; // r13
  _DWORD *v17; // rdi
  __int64 v19; // [rsp+30h] [rbp-59h] BYREF
  __int64 v20; // [rsp+38h] [rbp-51h]
  __int64 v21; // [rsp+40h] [rbp-49h]
  __int64 v22; // [rsp+48h] [rbp-41h]
  _DWORD *v23; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-31h]
  __int64 v25; // [rsp+60h] [rbp-29h]
  __int64 v26; // [rsp+68h] [rbp-21h]
  _DWORD *v27; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-11h]
  __int64 v29; // [rsp+80h] [rbp-9h]
  __int64 v30; // [rsp+88h] [rbp-1h]
  _QWORD v31[10]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v33; // [rsp+F8h] [rbp+6Fh] BYREF

  v3 = 0;
  v4 = 0LL;
  v33 = 0LL;
  memset(v31, 0, 32);
  v7 = a1;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( a2 )
  {
    while ( v3 >= 0 )
    {
      v8 = sub_1802F7BB0(v7, *(_DWORD *)(a3 + 4 * v4++), (__int64)&v33, (__int64)v31);
      v3 = v8;
      v7 = a1;
      if ( v4 >= a2 )
      {
        if ( v3 < 0 )
          goto LABEL_6;
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    v3 = sub_1802F7E68(a1, v31, &v33, &v19);
LABEL_6:
    v7 = a1;
  }
  v9 = 0LL;
  v10 = 0LL;
  v25 = 0LL;
  v11 = 0LL;
  v26 = 0LL;
  v12 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( v3 >= 0 )
  {
    v13 = sub_1802F7DF4(v7, (__int64)&v33, (__int64)&v27, (__int64)&v23);
    v10 = v24;
    v3 = v13;
    v9 = v23;
    v12 = v28;
    v11 = v27;
  }
  v14 = 0LL;
  if ( v10 )
  {
    v15 = v9;
    do
    {
      if ( v3 < 0 )
        break;
      if ( v15[7] != 2 )
        v3 = sub_1802F7CF8(a1 + 56, 1, v15, (__int64)v15);
      ++v14;
      v15 += 14;
    }
    while ( v14 < v10 );
    v9 = v23;
  }
  v16 = 0LL;
  if ( v12 )
  {
    v17 = v11;
    while ( v3 >= 0 )
    {
      if ( v17[7] != 2 )
        v3 = sub_1802F7CF8(a1 + 56, 0, v17, (__int64)v17);
      ++v16;
      v17 += 14;
      if ( v16 >= v12 )
        goto LABEL_22;
    }
  }
  else
  {
LABEL_22:
    if ( v3 >= 0 )
    {
      if ( v20 )
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(
               *(_QWORD *)(a1 + 32),
               v20,
               v19);
      if ( v3 >= 0 )
      {
        if ( v12 )
          v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _DWORD *))(**(_QWORD **)(a1 + 24) + 176LL))(
                 *(_QWORD *)(a1 + 24),
                 v12,
                 v11);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _DWORD *))(**(_QWORD **)(a1 + 32) + 24LL))(
                 *(_QWORD *)(a1 + 32),
                 v10,
                 v9);
      }
    }
  }
  if ( v11 )
    CoTaskMemFree(v11);
  if ( v9 )
    CoTaskMemFree(v9);
  sub_1801E312C((__int64)&v19);
  sub_1801E312C((__int64)v31);
  sub_1802ED758(&v33);
  return (unsigned int)v3;
}
