/*
 * XREFs of sub_18025B4F8 @ 0x18025B4F8
 * Callers:
 *     sub_18023C324 @ 0x18023C324 (sub_18023C324.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025B2D4 @ 0x18025B2D4 (sub_18025B2D4.c)
 *     sub_18025B644 @ 0x18025B644 (sub_18025B644.c)
 *     sub_18025B828 @ 0x18025B828 (sub_18025B828.c)
 */

__int64 __fastcall sub_18025B4F8(const WCHAR *a1, int a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rsi
  HSTRING_HEADER *v8; // rax
  __int64 v9; // rdi
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  sub_180008184(&v11);
  v6 = sub_18025B2D4(a1, 1, &v11);
  if ( v6 >= 0 )
  {
    v13 = 0LL;
    v7 = v11;
    sub_180008184(&v13);
    v8 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806AEE18);
    v6 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v7 + 128LL))(
           v7,
           v8[1].Reserved.Reserved1,
           &v13);
    if ( v6 >= 0 )
    {
      v12 = 0LL;
      v9 = v13;
      sub_180008184(&v12);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 56LL))(v9, 0LL, &v12);
      if ( v6 >= 0 )
      {
        v6 = sub_18025B828((unsigned int)L"D", a2, v11, v12, 1);
        if ( v6 >= 0 )
          v6 = sub_18025B644(v11, a3);
      }
      sub_180008184(&v12);
    }
    sub_180008184(&v13);
  }
  sub_180008184(&v11);
  return (unsigned int)v6;
}
