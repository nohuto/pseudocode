/*
 * XREFs of sub_180289B28 @ 0x180289B28
 * Callers:
 *     sub_180287500 @ 0x180287500 (sub_180287500.c)
 *     sub_180289900 @ 0x180289900 (sub_180289900.c)
 *     sub_180289A70 @ 0x180289A70 (sub_180289A70.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802879D0 @ 0x1802879D0 (sub_1802879D0.c)
 *     sub_180287BA0 @ 0x180287BA0 (sub_180287BA0.c)
 */

__int64 __fastcall sub_180289B28(__int64 a1, int a2)
{
  bool v2; // zf
  __int64 v3; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+34h] [rbp-24h]
  char v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+3Ch] [rbp-1Ch]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v10 = 0;
  v11 = 0;
  v2 = a2 == 1;
  v12 = 0;
  v3 = *(_QWORD *)(a1 + 32);
  v9 = 0LL;
  v13 = 100;
  if ( v2 )
  {
    v5 = sub_180287BA0(a1, v3, (__int64)&v9);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 675;
LABEL_4:
      sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v5);
      return v6;
    }
  }
  else
  {
    v5 = sub_1802879D0(a1, v3, (__int64)&v9);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 679;
      goto LABEL_4;
    }
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 24) + 96LL))(*(_QWORD *)(a1 + 24), &v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 681;
    goto LABEL_4;
  }
  return 0LL;
}
