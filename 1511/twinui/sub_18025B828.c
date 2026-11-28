/*
 * XREFs of sub_18025B828 @ 0x18025B828
 * Callers:
 *     sub_18025AFB8 @ 0x18025AFB8 (sub_18025AFB8.c)
 *     sub_18025B4F8 @ 0x18025B4F8 (sub_18025B4F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025AF64 @ 0x18025AF64 (sub_18025AF64.c)
 *     sub_18025B99C @ 0x18025B99C (sub_18025B99C.c)
 *     sub_18025BA64 @ 0x18025BA64 (sub_18025BA64.c)
 */

__int64 __fastcall sub_18025B828(const WCHAR *a1, const WCHAR *a2, __int64 a3, __int64 a4, int a5)
{
  HSTRING_HEADER *v8; // rax
  int v9; // ebx
  HSTRING_HEADER *v10; // rax
  const WCHAR *v12; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13; // [rsp+28h] [rbp-50h] BYREF
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v15; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF

  v14 = 0LL;
  v12 = a1;
  v15 = a2;
  sub_180008184(&v14);
  v8 = sub_1800AD470(&hstringHeader, &v12);
  v9 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 72LL))(a3, v8[1].Reserved.Reserved1, &v14);
  if ( v9 >= 0 )
  {
    v13 = 0LL;
    v9 = sub_18025AF64(&v14, &v13);
    if ( v9 >= 0 )
    {
      if ( a5 == 1 )
      {
        v9 = sub_18025B99C(a3, v13, a2);
      }
      else
      {
        v12 = 0LL;
        sub_180008184((__int64 *)&v12);
        v10 = sub_1800AD470(&hstringHeader, &v15);
        v9 = (*(__int64 (__fastcall **)(__int64, PVOID, const WCHAR **))(*(_QWORD *)a3 + 88LL))(
               a3,
               v10[1].Reserved.Reserved1,
               &v12);
        if ( v9 >= 0 )
          v9 = sub_18025BA64(v13, v12);
        sub_180008184((__int64 *)&v12);
      }
      if ( v9 >= 0 )
      {
        v12 = 0LL;
        sub_180008184((__int64 *)&v12);
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR **))(*(_QWORD *)a4 + 176LL))(a4, v13, &v12);
        sub_180008184((__int64 *)&v12);
      }
    }
    sub_180008184(&v13);
  }
  sub_180008184(&v14);
  return (unsigned int)v9;
}
