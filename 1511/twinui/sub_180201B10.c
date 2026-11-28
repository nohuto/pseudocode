/*
 * XREFs of sub_180201B10 @ 0x180201B10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801F63D0 @ 0x1801F63D0 (sub_1801F63D0.c)
 */

HRESULT __fastcall sub_180201B10(__int64 a1, HSTRING *a2)
{
  HSTRING *v3; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = sub_1801F63D0(&string, L"Windows.AppointmentsProvider.ShowTimeFrame");
  return WindowsDuplicateString(*v3, a2);
}
