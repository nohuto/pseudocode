/*
 * XREFs of sub_1801FF3F0 @ 0x1801FF3F0
 * Callers:
 *     sub_1801F7DD8 @ 0x1801F7DD8 (sub_1801F7DD8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F6384 @ 0x1801F6384 (sub_1801F6384.c)
 *     sub_1801F6F1C @ 0x1801F6F1C (sub_1801F6F1C.c)
 *     sub_1801F7058 @ 0x1801F7058 (sub_1801F7058.c)
 *     sub_1801FA5D4 @ 0x1801FA5D4 (sub_1801FA5D4.c)
 */

__int64 __fastcall sub_1801FF3F0(__int64 a1, __int64 a2, __int64 a3, volatile signed __int64 *a4, __int64 a5)
{
  int v7; // edi
  __int64 *v8; // rax
  __int64 v9; // rsi
  volatile signed __int64 *v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF

  v12 = a2;
  v11 = a4;
  sub_1801FA5D4((__int64 *)(a1 + 56), a5);
  v7 = sub_180113DF4(a1 + 64, &v12);
  if ( v7 >= 0 )
  {
    v7 = sub_180113DF4(a1 + 72, (__int64 *)&v11);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v8 = (__int64 *)sub_1801F6384(&string, L"Windows.Foundation.PropertyValue");
      v7 = sub_1801F7058(*v8, &v12);
      if ( v7 >= 0 )
      {
        v11 = 0LL;
        v9 = v12;
        sub_18010C694(&v11);
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, volatile signed __int64 **))(*(_QWORD *)v9 + 168LL))(
               v9,
               a3,
               &v11);
        if ( v7 >= 0 )
          v7 = sub_1801F6F1C(&v11, (__int64 *)(a1 + 80));
        sub_18010C694(&v11);
      }
      sub_180008184(&v12);
    }
  }
  return (unsigned int)v7;
}
