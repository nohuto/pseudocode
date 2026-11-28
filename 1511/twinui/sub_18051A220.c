/*
 * XREFs of sub_18051A220 @ 0x18051A220
 * Callers:
 *     sub_180519C74 @ 0x180519C74 (sub_180519C74.c)
 *     sub_18051A3C0 @ 0x18051A3C0 (sub_18051A3C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180400C50 @ 0x180400C50 (sub_180400C50.c)
 */

__int64 __fastcall sub_18051A220(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  int v11; // eax
  int v12; // eax
  int v13; // edx
  __int64 v14; // rsi
  __int64 v15; // rdi
  __int64 v17; // [rsp+20h] [rbp-60h] BYREF
  __int64 v18; // [rsp+28h] [rbp-58h] BYREF
  __int64 v19; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v20[4]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v21[4]; // [rsp+58h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  v18 = 0LL;
  sub_180008184(&v18);
  v8 = (**a2)(a2, &unk_1806AAE78, &v18);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v17 = 0LL;
    v10 = v18;
    sub_180008184(&v17);
    sub_1800B37D4((__int64)v20, a3);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, v20[0], &v17);
    v9 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 317, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v11);
LABEL_11:
      sub_180008184(&v17);
      goto LABEL_12;
    }
    v19 = 0LL;
    v12 = sub_180400C50(&v17, &v19);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v14 = v19;
      sub_1800B37D4((__int64)v20, a5);
      v15 = v20[0];
      sub_1800B37D4((__int64)v21, a4);
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v14 + 64LL))(v14, v21[0], v15);
      v9 = v12;
      if ( v12 >= 0 )
      {
LABEL_10:
        sub_180008184(&v19);
        goto LABEL_11;
      }
      v13 = 320;
    }
    else
    {
      v13 = 319;
    }
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v12);
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 315, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v8);
LABEL_12:
  sub_180008184(&v18);
  return v9;
}
