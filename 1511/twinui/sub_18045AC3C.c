/*
 * XREFs of sub_18045AC3C @ 0x18045AC3C
 * Callers:
 *     sub_18045A508 @ 0x18045A508 (sub_18045A508.c)
 *     sub_18045B8BC @ 0x18045B8BC (sub_18045B8BC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180215894 @ 0x180215894 (sub_180215894.c)
 *     sub_1802158E8 @ 0x1802158E8 (sub_1802158E8.c)
 *     sub_180215994 @ 0x180215994 (sub_180215994.c)
 *     sub_1802BCDE4 @ 0x1802BCDE4 (sub_1802BCDE4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18045AC3C(__int64 a1, const WCHAR *a2, const WCHAR *a3, _QWORD *a4)
{
  __int64 *v8; // rax
  int v9; // ebx
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-49h] BYREF
  __int64 v13; // [rsp+28h] [rbp-41h] BYREF
  __int64 v14; // [rsp+30h] [rbp-39h] BYREF
  __int64 v15[2]; // [rsp+38h] [rbp-31h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v17[4]; // [rsp+68h] [rbp-1h] BYREF

  v15[1] = -2LL;
  *a4 = 0LL;
  v13 = 0LL;
  v8 = (__int64 *)sub_1802BCDE4(string, L"Windows.UI.Popups.MessageDialog");
  v9 = sub_180215994(*v8, &v13);
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    sub_1800B37D4((__int64)v17, a2);
    sub_1800B37D4((__int64)string, a3);
    v10 = v13;
    sub_180008184(&v12);
    v9 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD, __int64 *))(*(_QWORD *)v10 + 56LL))(
           v10,
           string[0],
           v17[0],
           &v12);
    if ( v9 >= 0 )
    {
      v14 = 0LL;
      v9 = sub_1802158E8(&v12, &v14);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, *(_QWORD *)(a1 + 688));
        if ( v9 >= 0 )
        {
          v15[0] = 0LL;
          v9 = sub_180215894(&v12, v15);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15[0] + 24LL))(v15[0], 1LL);
            if ( v9 >= 0 )
            {
              sub_180007414(&v12);
              *a4 = v12;
              v9 = 0;
            }
          }
          sub_180008184(v15);
        }
      }
      sub_180008184(&v14);
    }
    sub_180008184(&v12);
  }
  sub_180008184(&v13);
  return (unsigned int)v9;
}
