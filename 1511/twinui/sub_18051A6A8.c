/*
 * XREFs of sub_18051A6A8 @ 0x18051A6A8
 * Callers:
 *     sub_180519610 @ 0x180519610 (sub_180519610.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800B3948 @ 0x1800B3948 (sub_1800B3948.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F63D0 @ 0x1801F63D0 (sub_1801F63D0.c)
 *     sub_180400D48 @ 0x180400D48 (sub_180400D48.c)
 *     sub_180400D84 @ 0x180400D84 (sub_180400D84.c)
 *     sub_180519EFC @ 0x180519EFC (sub_180519EFC.c)
 *     sub_18051A498 @ 0x18051A498 (sub_18051A498.c)
 */

__int64 sub_18051A6A8()
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 v2; // rdi
  int v3; // eax
  __int64 v4; // rcx
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // eax
  __int64 *v9; // rax
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  int v13; // edx
  __int64 v14; // rcx
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-19h] BYREF
  __int64 v17; // [rsp+28h] [rbp-11h] BYREF
  __int64 v18; // [rsp+30h] [rbp-9h] BYREF
  __int64 v19; // [rsp+38h] [rbp-1h] BYREF
  __int64 v20; // [rsp+40h] [rbp+7h] BYREF
  HSTRING v21[4]; // [rsp+48h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+68h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+5Fh]

  v17 = 0LL;
  sub_1800B3948(&string, L"Windows.UI.Notifications.ToastNotificationManager");
  v0 = sub_180400D84((__int64)string, &v17);
  v1 = v0;
  if ( v0 >= 0 )
  {
    v16 = 0LL;
    v2 = v17;
    sub_180008184((__int64 *)&v16);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 64LL))(v2, 5LL, &v16);
    v1 = v3;
    if ( v3 < 0 )
    {
      v5 = 357;
LABEL_9:
      sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v3);
LABEL_23:
      sub_180008184((__int64 *)&v16);
      goto LABEL_24;
    }
    v3 = sub_18051A498(v4, v16, (const WCHAR *)L"/toast/visual/binding/text[number(@id)='1']", 0x3016u);
    v1 = v3;
    if ( v3 < 0 )
    {
      v5 = 359;
      goto LABEL_9;
    }
    v3 = sub_18051A498(v6, v16, (const WCHAR *)L"/toast/visual/binding/text[number(@id)='2']", 0x3017u);
    v1 = v3;
    if ( v3 < 0 )
    {
      v5 = 360;
      goto LABEL_9;
    }
    v18 = 0LL;
    v7 = v17;
    sub_180008184(&v18);
    sub_1800B37D4((__int64)v21, (const WCHAR *)L"Windows.System.Continuum");
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, v21[0], &v18);
    v1 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 363, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v8);
LABEL_22:
      sub_180008184(&v18);
      goto LABEL_23;
    }
    v20 = 0LL;
    v9 = (__int64 *)sub_1801F63D0(v21, L"Windows.UI.Notifications.ToastNotification");
    v10 = sub_180400D48(*v9, &v20);
    v1 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0((int)retaddr, 366, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v10);
LABEL_21:
      sub_180008184(&v20);
      goto LABEL_22;
    }
    v19 = 0LL;
    v11 = v20;
    sub_180008184(&v19);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v16, &v19);
    v1 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, v19);
      v1 = v12;
      if ( v12 >= 0 )
      {
        sub_180519EFC(v14);
        v1 = 0;
        goto LABEL_20;
      }
      v13 = 370;
    }
    else
    {
      v13 = 369;
    }
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v12);
LABEL_20:
    sub_180008184(&v19);
    goto LABEL_21;
  }
  sub_1800E45D0((int)retaddr, 354, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v0);
LABEL_24:
  sub_180008184(&v17);
  return v1;
}
