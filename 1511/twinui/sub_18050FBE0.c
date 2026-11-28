/*
 * XREFs of sub_18050FBE0 @ 0x18050FBE0
 * Callers:
 *     sub_18050FDB0 @ 0x18050FDB0 (sub_18050FDB0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050D89C @ 0x18050D89C (sub_18050D89C.c)
 *     sub_18050F678 @ 0x18050F678 (sub_18050F678.c)
 *     sub_18050F7B8 @ 0x18050F7B8 (sub_18050F7B8.c)
 */

__int64 __fastcall sub_18050FBE0(__int64 a1, unsigned int a2, _QWORD *a3, char a4)
{
  __int64 v7; // rdi
  __int64 v8; // rbp
  __int64 v9; // rcx
  unsigned int v10; // r14d
  int v11; // edx
  int v12; // eax
  unsigned int v13; // ebx
  char v15[16]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v16; // [rsp+40h] [rbp-68h] BYREF
  __int128 v17; // [rsp+50h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 250) )
    return 0LL;
  if ( a4 )
  {
    (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 32) + 120LL))(*(_QWORD *)(a1 + 32), &v17);
    v7 = *(_QWORD *)(a1 + 56);
    v16 = v17;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *, _QWORD, char *))(*(_QWORD *)v7 + 48LL))(v7, *a3, &v16, a2, v15);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 56LL))(*(_QWORD *)(a1 + 56));
    v15[0] = 1;
  }
  v8 = a1 - 40;
  v9 = a1 - 40;
  if ( a2 == 2 )
    sub_18050F7B8(v9, 0);
  else
    sub_18050F678(v9);
  if ( !v15[0] && *(_DWORD *)(v8 + 272) != 2 && !*(_DWORD *)(v8 + 284) && a2 != 4 )
    return 0LL;
  *(_DWORD *)(a1 + 244) = 0;
  if ( *(_DWORD *)(a1 + 232) )
    sub_18050F7B8(a1 - 40, 1);
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 56) + 64LL))(*(_QWORD *)(a1 + 56), &v17);
  v10 = 0;
  if ( DWORD1(v17) == 5 )
    v10 = 4 - ((_DWORD)v17 != 2);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 176LL))(
    *(_QWORD *)(a1 + 32),
    v10,
    0LL,
    0LL);
  v11 = 0;
  if ( a2 == 4 )
    v11 = 2;
  v12 = sub_18050D89C(a1 - 40, v11, (int *)&v17, 0LL);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 923, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v12);
  return v13;
}
