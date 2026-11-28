/*
 * XREFs of sub_1802753A4 @ 0x1802753A4
 * Callers:
 *     sub_1801F5DE0 @ 0x1801F5DE0 (sub_1801F5DE0.c)
 *     sub_1801F608C @ 0x1801F608C (sub_1801F608C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F6384 @ 0x1801F6384 (sub_1801F6384.c)
 *     sub_1801F7058 @ 0x1801F7058 (sub_1801F7058.c)
 */

__int64 __fastcall sub_1802753A4(const WCHAR *a1, __int64 a2)
{
  __int64 *v4; // rax
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-30h] BYREF

  v9 = 0LL;
  v4 = (__int64 *)sub_1801F6384(string, L"Windows.Foundation.PropertyValue");
  v5 = sub_1801F7058(*v4, &v9);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v6 = v9;
    sub_180008184(&v8);
    sub_1800B37D4((__int64)string, a1);
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v6 + 144LL))(v6, string[0], &v8);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 88LL))(a2, v8);
    sub_180008184(&v8);
  }
  sub_180008184(&v9);
  return (unsigned int)v5;
}
