/*
 * XREFs of sub_1802568B0 @ 0x1802568B0
 * Callers:
 *     sub_180256114 @ 0x180256114 (sub_180256114.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025368C @ 0x18025368C (sub_18025368C.c)
 *     sub_180257338 @ 0x180257338 (sub_180257338.c)
 */

__int64 __fastcall sub_1802568B0(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  __int64 v8; // rsi
  HSTRING_HEADER *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  const WCHAR *v13; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]

  v11 = 0LL;
  v15 = 0LL;
  v13 = a2;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v7 = sub_180253658(v15, &v11);
  if ( v7 >= 0 )
  {
    v7 = sub_180257338(a1, a3, v11);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v7 = sub_18025368C(&v11, &v12);
      if ( v7 >= 0 )
      {
        v8 = v12;
        v9 = sub_1800AD470(&hstringHeader, &v13);
        v7 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64))(*(_QWORD *)a4 + 56LL))(
               a4,
               v9[1].Reserved.Reserved1,
               v8);
      }
      sub_180008184(&v12);
    }
  }
  sub_180008184(&v11);
  return (unsigned int)v7;
}
