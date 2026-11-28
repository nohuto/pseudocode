/*
 * XREFs of sub_18025B71C @ 0x18025B71C
 * Callers:
 *     sub_18025B99C @ 0x18025B99C (sub_18025B99C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18025B71C(__int64 a1, __int64 a2, const WCHAR *a3)
{
  HSTRING_HEADER *v5; // rax
  int v6; // ebx
  const WCHAR *v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF

  v9 = 0LL;
  v8 = a3;
  sub_180008184((__int64 *)&v9);
  v5 = sub_1800AD470(&hstringHeader, &v8);
  v6 = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)a1 + 136LL))(a1, v5[1].Reserved.Reserved1, &v9);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v6 = (**v9)(v9, &unk_1806AAE88, &v10);
    if ( v6 >= 0 )
    {
      v8 = 0LL;
      sub_180008184((__int64 *)&v8);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR **))(*(_QWORD *)a2 + 176LL))(a2, v10, &v8);
      sub_180008184((__int64 *)&v8);
    }
    sub_180008184(&v10);
  }
  sub_180008184((__int64 *)&v9);
  return (unsigned int)v6;
}
