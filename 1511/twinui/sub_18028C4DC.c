/*
 * XREFs of sub_18028C4DC @ 0x18028C4DC
 * Callers:
 *     sub_1802879D0 @ 0x1802879D0 (sub_1802879D0.c)
 *     sub_180287BA0 @ 0x180287BA0 (sub_180287BA0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18028C4DC(__int64 *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  __int64 result; // rax
  __int64 v8; // rax
  __int128 v9; // xmm0
  int v10; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *(_DWORD *)(a2 + 16) = 100;
  *(_OWORD *)a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a1 + 208))(a1, &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 13;
LABEL_3:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp", v4);
    return v5;
  }
  v8 = *a1;
  v11 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v8 + 104))(a1, &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 16;
    goto LABEL_3;
  }
  v9 = v11;
  *(_DWORD *)(a2 + 16) = v10;
  result = 0LL;
  *(_OWORD *)a2 = v9;
  return result;
}
