/*
 * XREFs of sub_1804F30FC @ 0x1804F30FC
 * Callers:
 *     sub_1804F4100 @ 0x1804F4100 (sub_1804F4100.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180400D84 @ 0x180400D84 (sub_180400D84.c)
 *     sub_1804F4BA8 @ 0x1804F4BA8 (sub_1804F4BA8.c)
 *     sub_1804F6BA8 @ 0x1804F6BA8 (sub_1804F6BA8.c)
 */

__int64 __fastcall sub_1804F30FC(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // r9d
  int v8; // edx
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v16 = 0LL;
  v18 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.UI.Notifications.ToastNotificationManager", 0x32u, 0x31u);
  v4 = sub_180400D84(v18, &v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    sub_180008184(&v14);
    v6 = sub_1804F4BA8(a1, a2, v16, 0LL, 0LL, 0LL, &v14);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = v6;
      v8 = 248;
LABEL_7:
      sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v7);
LABEL_15:
      sub_180008184(&v14);
      goto LABEL_16;
    }
    v9 = sub_1804F6BA8(v14);
    v5 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0((int)retaddr, 941, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v9);
      v7 = v5;
      v8 = 250;
      goto LABEL_7;
    }
    v15 = 0LL;
    v10 = v16;
    sub_180008184(&v15);
    sub_1800B37D4((__int64)&hstringHeader, L"Windows.SystemToast.SoftLanding");
    v11 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v10 + 56LL))(
            v10,
            hstringHeader.Reserved.Reserved1,
            &v15);
    v5 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, v14);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v5 = 0;
        goto LABEL_14;
      }
      v12 = 255;
    }
    else
    {
      v12 = 253;
    }
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v11);
LABEL_14:
    sub_180008184(&v15);
    goto LABEL_15;
  }
  sub_1800E45D0((int)retaddr, 245, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v4);
LABEL_16:
  sub_180008184(&v16);
  return v5;
}
