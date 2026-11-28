/*
 * XREFs of sub_18058E3E4 @ 0x18058E3E4
 * Callers:
 *     sub_18058F560 @ 0x18058F560 (sub_18058F560.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18058E3E4(__int64 **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  __int64 *v6; // rax
  __int64 *v7; // rdi
  __int64 *v8; // rcx
  __int64 v9; // rsi
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)**a1 + 32LL))(**a1, &v11);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 563;
LABEL_3:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v2);
    return v3;
  }
  sub_180008184(*a1);
  v6 = a1[1];
  v7 = *a1;
  v8 = *a1;
  v10 = v11;
  v9 = *v6;
  sub_180008184(v8);
  v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, &v10, v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 566;
    goto LABEL_3;
  }
  return 0LL;
}
