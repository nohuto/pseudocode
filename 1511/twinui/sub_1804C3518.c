/*
 * XREFs of sub_1804C3518 @ 0x1804C3518
 * Callers:
 *     sub_1804C5EBC @ 0x1804C5EBC (sub_1804C5EBC.c)
 *     sub_1804CB4F0 @ 0x1804CB4F0 (sub_1804CB4F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800B3948 @ 0x1800B3948 (sub_1800B3948.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F63D0 @ 0x1801F63D0 (sub_1801F63D0.c)
 *     sub_180400D48 @ 0x180400D48 (sub_180400D48.c)
 *     sub_180400D84 @ 0x180400D84 (sub_180400D84.c)
 *     sub_1804C330C @ 0x1804C330C (sub_1804C330C.c)
 */

__int64 __fastcall sub_1804C3518(const WCHAR *a1, const WCHAR *a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 *v9; // rax
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-49h] BYREF
  __int64 v13; // [rsp+28h] [rbp-41h] BYREF
  __int64 v14; // [rsp+30h] [rbp-39h] BYREF
  __int64 v15; // [rsp+38h] [rbp-31h] BYREF
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-21h] BYREF
  HSTRING v18[4]; // [rsp+50h] [rbp-19h] BYREF
  HSTRING string; // [rsp+70h] [rbp+7h] BYREF

  v14 = 0LL;
  sub_1800B3948(&string, L"Windows.UI.Notifications.ToastNotificationManager");
  v6 = sub_180400D84((__int64)string, &v14);
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    v7 = v14;
    sub_180008184(&v15);
    sub_1800B37D4((__int64)v18, (const WCHAR *)L"Windows.SystemToast.Devices");
    v6 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, v18[0], &v15);
    if ( v6 >= 0 )
    {
      v12 = 0LL;
      v8 = v14;
      sub_180008184(&v12);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, 5LL, &v12);
      if ( v6 >= 0 )
      {
        sub_1800B37D4((__int64)v18, a1);
        v6 = sub_1804C330C(v12, 1u, (__int64)v18[0]);
        if ( v6 >= 0 )
        {
          sub_1800B37D4((__int64)v18, a2);
          v6 = sub_1804C330C(v12, 2u, (__int64)v18[0]);
          if ( v6 >= 0 )
          {
            v16 = 0LL;
            v9 = (__int64 *)sub_1801F63D0(v18, L"Windows.UI.Notifications.ToastNotification");
            v6 = sub_180400D48(*v9, &v16);
            if ( v6 >= 0 )
            {
              v13 = 0LL;
              v10 = v16;
              sub_180008184(&v13);
              v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, v12, &v13);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v13 + 88LL))(v13, a3, v17);
                if ( v6 >= 0 )
                  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, v13);
              }
              sub_180008184(&v13);
            }
            sub_180008184(&v16);
          }
        }
      }
      sub_180008184(&v12);
    }
    sub_180008184(&v15);
  }
  sub_180008184(&v14);
  return (unsigned int)v6;
}
