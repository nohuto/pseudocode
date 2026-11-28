/*
 * XREFs of sub_180215510 @ 0x180215510
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802146E0 @ 0x1802146E0 (sub_1802146E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180215510(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  HSTRING v9; // [rsp+20h] [rbp-48h] BYREF
  PCWSTR v10[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-28h] BYREF

  v10[1] = (PCWSTR)-2LL;
  v4 = 0;
  if ( !a2 )
    goto LABEL_13;
  v9 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 136LL))(a2, &v9);
  if ( v4 >= 0 )
  {
    v4 = sub_180113E18(&v9, v10);
    if ( v4 >= 0
      && !sub_1802146E0(v5, v10[0], (const WCHAR *)L"http")
      && !sub_1802146E0(v6, v10[0], (const WCHAR *)L"https")
      && !sub_1802146E0(v7, v10[0], L"ms-windows-store") )
    {
      v4 = -2147024809;
      if ( WindowsCreateStringReference(
             L"Only HTTP, HTTPS, and MS-WINDOWS-STORE URIs may be used as fallback URI.",
             0x48u,
             &hstringHeader,
             &string) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      RoOriginateError(2147942487LL, string);
    }
  }
  if ( v9 )
    WindowsDeleteString(v9);
  if ( v4 >= 0 )
LABEL_13:
    sub_180008134((__int64 *)(a1 + 160), a2);
  return (unsigned int)v4;
}
