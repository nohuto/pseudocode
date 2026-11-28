/*
 * XREFs of sub_1804F7784 @ 0x1804F7784
 * Callers:
 *     sub_1804F2020 @ 0x1804F2020 (sub_1804F2020.c)
 *     sub_1804F75B0 @ 0x1804F75B0 (sub_1804F75B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047A0C @ 0x180047A0C (sub_180047A0C.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800B3948 @ 0x1800B3948 (sub_1800B3948.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1804F4F34 @ 0x1804F4F34 (sub_1804F4F34.c)
 */

__int64 __fastcall sub_1804F7784(HSTRING string)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rdi
  int v5; // eax
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v11; // [rsp+28h] [rbp-49h] BYREF
  __int64 v12; // [rsp+30h] [rbp-41h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-39h] BYREF
  HSTRING stringa; // [rsp+58h] [rbp-19h] BYREF
  _QWORD v15[4]; // [rsp+78h] [rbp+7h] BYREF
  wchar_t Buffer[16]; // [rsp+98h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh]

  v12 = 0LL;
  sub_1800B3948(&stringa, L"Windows.UI.Notifications.ToastNotificationManager");
  v2 = sub_180047A0C((__int64)stringa, &v12);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v11 = 0LL;
    v4 = v12;
    sub_180008184(&v11);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v11);
    v3 = v5;
    if ( v5 >= 0 )
    {
      memset(Buffer, 0, sizeof(Buffer));
      v5 = sub_1804F4F34(string, Buffer, v7);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v8 = v11;
        sub_1800B37D4((__int64)v15, L"Windows.SystemToast.SoftLanding");
        v9 = v15[0];
        sub_1800B37D4((__int64)v13, (const WCHAR *)Buffer);
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 56LL))(v8, v13[0], v9);
        if ( v3 >= 0 )
          v3 = 0;
        goto LABEL_10;
      }
      v6 = 874;
    }
    else
    {
      v6 = 871;
    }
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v5);
LABEL_10:
    sub_180008184(&v11);
    goto LABEL_11;
  }
  sub_1800E45D0((int)retaddr, 868, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v2);
LABEL_11:
  sub_180008184(&v12);
  return (unsigned int)v3;
}
