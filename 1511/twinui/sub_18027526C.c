/*
 * XREFs of sub_18027526C @ 0x18027526C
 * Callers:
 *     sub_1802751F0 @ 0x1802751F0 (sub_1802751F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4204 @ 0x1801F4204 (sub_1801F4204.c)
 *     sub_180275140 @ 0x180275140 (sub_180275140.c)
 */

__int64 __fastcall sub_18027526C(const WCHAR *a1, __int64 a2, __int64 *a3)
{
  HSTRING v6; // rbx
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int64 *v12; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-30h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  v6 = *sub_1801F4204(string, L"Windows.UI.Popups.UICommand");
  sub_18010C694(&v12);
  v7 = sub_180275140((__int64)v6, &v12);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    sub_180008184(&v11);
    v7 = (**(__int64 (__fastcall ***)(volatile signed __int64 *, __int64 *, __int64 *))v12)(v12, &qword_1806A8860, &v11);
    if ( v7 >= 0 )
    {
      v8 = v11;
      sub_1800B37D4((__int64)string, a1);
      v7 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v8 + 56LL))(v8, string[0]);
      if ( v7 >= 0 )
      {
        if ( a2 )
          v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 72LL))(v11, a2);
        if ( v7 >= 0 )
        {
          v9 = v11;
          v11 = 0LL;
          *a3 = v9;
        }
      }
    }
    sub_180008184(&v11);
  }
  sub_18010C694(&v12);
  return (unsigned int)v7;
}
