/*
 * XREFs of sub_18028C398 @ 0x18028C398
 * Callers:
 *     sub_180287708 @ 0x180287708 (sub_180287708.c)
 *     sub_180288810 @ 0x180288810 (sub_180288810.c)
 *     sub_180288A70 @ 0x180288A70 (sub_180288A70.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028C5B4 @ 0x18028C5B4 (sub_18028C5B4.c)
 */

__int64 __fastcall sub_18028C398(__int64 a1, __int64 a2, __int128 *a3, int a4, int a5, int *a6)
{
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  int v14; // r8d
  __int128 *v15; // rax
  int v16; // eax
  int v17; // [rsp+30h] [rbp-30h] BYREF
  int v18; // [rsp+34h] [rbp-2Ch] BYREF
  __int128 v19; // [rsp+38h] [rbp-28h] BYREF
  __int128 v20; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]

  v20 = 0LL;
  *a6 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a1 + 104LL))(a1, &v20);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 34;
LABEL_3:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp", v10);
    return v11;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 360LL))(a1, &v17);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 37;
    goto LABEL_3;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 208LL))(a1, &v18);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 40;
    goto LABEL_3;
  }
  if ( a4 )
  {
    LOBYTE(v14) = v17 != 0;
    v15 = (__int128 *)sub_18028C5B4((unsigned int)&v19, v18, v14, a5, a2, (__int64)a3);
  }
  else
  {
    v15 = &v19;
    v19 = *a3;
  }
  v19 = *v15;
  if ( v17 )
    v16 = v19 - v20;
  else
    v16 = DWORD2(v20) - DWORD2(v19);
  *a6 = v16;
  return 0LL;
}
