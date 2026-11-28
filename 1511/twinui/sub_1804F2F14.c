/*
 * XREFs of sub_1804F2F14 @ 0x1804F2F14
 * Callers:
 *     sub_1804F7C34 @ 0x1804F7C34 (sub_1804F7C34.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180400D84 @ 0x180400D84 (sub_180400D84.c)
 *     sub_1804F4BA8 @ 0x1804F4BA8 (sub_1804F4BA8.c)
 *     sub_1804F8058 @ 0x1804F8058 (sub_1804F8058.c)
 */

__int64 __fastcall sub_1804F2F14(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // r9d
  int v14; // edx
  int v15; // eax
  __int64 v16; // rdi
  int v17; // eax
  int v18; // edx
  __int64 v20; // [rsp+40h] [rbp-39h] BYREF
  __int64 v21; // [rsp+48h] [rbp-31h] BYREF
  __int64 v22; // [rsp+50h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-21h] BYREF
  __int64 v24; // [rsp+70h] [rbp-9h]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+4Fh]

  v22 = 0LL;
  v24 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.UI.Notifications.ToastNotificationManager", 0x32u, 0x31u);
  v10 = sub_180400D84(v24, &v22);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v20 = 0LL;
    sub_180008184(&v20);
    v12 = sub_1804F4BA8(a1, a2, v22, a3, a4, a5, &v20);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = v12;
      v14 = 248;
LABEL_7:
      sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v13);
LABEL_15:
      sub_180008184(&v20);
      goto LABEL_16;
    }
    v15 = sub_1804F8058(*a6, v20);
    v11 = v15;
    if ( v15 < 0 )
    {
      sub_1800E45D0((int)retaddr, 855, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v15);
      v13 = v11;
      v14 = 250;
      goto LABEL_7;
    }
    v21 = 0LL;
    v16 = v22;
    sub_180008184(&v21);
    sub_1800B37D4((__int64)&hstringHeader, L"Windows.SystemToast.SoftLanding");
    v17 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v16 + 56LL))(
            v16,
            hstringHeader.Reserved.Reserved1,
            &v21);
    v11 = v17;
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 48LL))(v21, v20);
      v11 = v17;
      if ( v17 >= 0 )
      {
        v11 = 0;
        goto LABEL_14;
      }
      v18 = 255;
    }
    else
    {
      v18 = 253;
    }
    sub_1800E45D0((int)retaddr, v18, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v17);
LABEL_14:
    sub_180008184(&v21);
    goto LABEL_15;
  }
  sub_1800E45D0((int)retaddr, 245, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v10);
LABEL_16:
  sub_180008184(&v22);
  return v11;
}
