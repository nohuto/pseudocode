/*
 * XREFs of sub_1801FF4F0 @ 0x1801FF4F0
 * Callers:
 *     sub_1801F8030 @ 0x1801F8030 (sub_1801F8030.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF264 @ 0x1801EF264 (sub_1801EF264.c)
 *     sub_1801F6384 @ 0x1801F6384 (sub_1801F6384.c)
 *     sub_1801F6F1C @ 0x1801F6F1C (sub_1801F6F1C.c)
 *     sub_1801F7058 @ 0x1801F7058 (sub_1801F7058.c)
 *     sub_1801FA5D4 @ 0x1801FA5D4 (sub_1801FA5D4.c)
 */

__int64 __fastcall sub_1801FF4F0(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        volatile signed __int64 *a5,
        __int64 a6)
{
  int v9; // edi
  __int64 *v10; // rax
  __int64 v11; // rsi
  volatile signed __int64 *v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF

  v14 = a2;
  v13 = a5;
  sub_1801FA5D4(a1 + 8, a6);
  sub_1801EF264(a1 + 7, a3);
  v9 = sub_180113DF4((__int64)(a1 + 10), &v14);
  if ( v9 >= 0 )
  {
    v9 = sub_180113DF4((__int64)(a1 + 11), (__int64 *)&v13);
    if ( v9 >= 0 )
    {
      v14 = 0LL;
      v10 = (__int64 *)sub_1801F6384(&string, L"Windows.Foundation.PropertyValue");
      v9 = sub_1801F7058(*v10, &v14);
      if ( v9 >= 0 )
      {
        v13 = 0LL;
        v11 = v14;
        sub_18010C694(&v13);
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, volatile signed __int64 **))(*(_QWORD *)v11 + 168LL))(
               v11,
               a4,
               &v13);
        if ( v9 >= 0 )
          v9 = sub_1801F6F1C(&v13, a1 + 12);
        sub_18010C694(&v13);
      }
      sub_180008184(&v14);
    }
  }
  return (unsigned int)v9;
}
