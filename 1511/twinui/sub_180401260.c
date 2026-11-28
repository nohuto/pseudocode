/*
 * XREFs of sub_180401260 @ 0x180401260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B3948 @ 0x1800B3948 (sub_1800B3948.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180400D84 @ 0x180400D84 (sub_180400D84.c)
 */

__int64 __fastcall sub_180401260(__int64 a1, unsigned int a2, __int64 *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  sub_1800B3948(&string, L"Windows.UI.Notifications.ToastNotificationManager");
  v5 = sub_180400D84((__int64)string, &v10);
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v6 = v10;
    sub_180008184(&v9);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, a2, &v9);
    if ( v5 >= 0 )
    {
      v7 = v9;
      if ( v9 )
      {
        v9 = 0LL;
        *a3 = v7;
      }
      else
      {
        v5 = -2147467259;
      }
    }
    sub_180008184(&v9);
  }
  sub_180008184(&v10);
  return (unsigned int)v5;
}
