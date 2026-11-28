/*
 * XREFs of sub_1802F953C @ 0x1802F953C
 * Callers:
 *     sub_1802F7670 @ 0x1802F7670 (sub_1802F7670.c)
 *     sub_1802F791C @ 0x1802F791C (sub_1802F791C.c)
 *     sub_1802F9744 @ 0x1802F9744 (sub_1802F9744.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_1802F7CF8 @ 0x1802F7CF8 (sub_1802F7CF8.c)
 *     sub_1802F7DF4 @ 0x1802F7DF4 (sub_1802F7DF4.c)
 *     sub_1802F7E68 @ 0x1802F7E68 (sub_1802F7E68.c)
 *     sub_1802F7F28 @ 0x1802F7F28 (sub_1802F7F28.c)
 */

__int64 __fastcall sub_1802F953C(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r13
  __int64 v6; // rax
  int v7; // ebx
  unsigned __int64 v8; // rdi
  int v9; // eax
  void *v10; // r15
  __int64 v11; // r12
  _DWORD *v12; // rsi
  unsigned __int64 v13; // r14
  int v14; // eax
  _DWORD *v15; // rdi
  __int64 v17; // [rsp+30h] [rbp-59h] BYREF
  __int64 v18; // [rsp+38h] [rbp-51h]
  __int64 v19; // [rsp+40h] [rbp-49h]
  __int64 v20; // [rsp+48h] [rbp-41h]
  void *v21; // [rsp+50h] [rbp-39h] BYREF
  __int64 v22; // [rsp+58h] [rbp-31h]
  __int64 v23; // [rsp+60h] [rbp-29h]
  __int64 v24; // [rsp+68h] [rbp-21h]
  _DWORD *v25; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-11h]
  __int64 v27; // [rsp+80h] [rbp-9h]
  __int64 v28; // [rsp+88h] [rbp-1h]
  _QWORD v29[10]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v31; // [rsp+F8h] [rbp+6Fh] BYREF

  v3 = 0LL;
  v31 = 0LL;
  memset(v29, 0, 32);
  v6 = a1;
  v7 = 0;
  v8 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( a2 )
  {
    while ( v7 >= 0 )
    {
      v9 = sub_1802F7F28(v6, *(_DWORD *)(a3 + 4 * v8++), (__int64)&v31, (__int64)v29);
      v7 = v9;
      v6 = a1;
      if ( v8 >= a2 )
      {
        if ( v7 < 0 )
          goto LABEL_6;
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    v7 = sub_1802F7E68(a1, v29, &v31, &v17);
LABEL_6:
    v6 = a1;
  }
  v21 = 0LL;
  v10 = 0LL;
  v22 = 0LL;
  v11 = 0LL;
  v23 = 0LL;
  v12 = 0LL;
  v24 = 0LL;
  v13 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( v7 >= 0 )
  {
    v14 = sub_1802F7DF4(v6, (__int64)&v31, (__int64)&v25, (__int64)&v21);
    v11 = v22;
    v7 = v14;
    v10 = v21;
    v13 = v26;
    v12 = v25;
  }
  if ( v13 )
  {
    v15 = v12;
    while ( v7 >= 0 )
    {
      if ( v15[7] != 2 )
        v7 = sub_1802F7CF8(a1 + 56, 0, v15, (__int64)v15);
      ++v3;
      v15 += 14;
      if ( v3 >= v13 )
        goto LABEL_15;
    }
  }
  else
  {
LABEL_15:
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(
             *(_QWORD *)(a1 + 32),
             v18,
             v17);
      if ( v7 >= 0 )
      {
        if ( v13 )
          v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _DWORD *))(**(_QWORD **)(a1 + 24) + 176LL))(
                 *(_QWORD *)(a1 + 24),
                 v13,
                 v12);
        if ( v7 >= 0 && v11 )
          v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *))(**(_QWORD **)(a1 + 32) + 24LL))(
                 *(_QWORD *)(a1 + 32),
                 v11,
                 v10);
      }
    }
  }
  if ( v12 )
    CoTaskMemFree(v12);
  if ( v10 )
    CoTaskMemFree(v10);
  sub_1801E312C((__int64)&v17);
  sub_1801E312C((__int64)v29);
  sub_1802ED758(&v31);
  return (unsigned int)v7;
}
