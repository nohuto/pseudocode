/*
 * XREFs of sub_180201A40 @ 0x180201A40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E0954 @ 0x1801E0954 (sub_1801E0954.c)
 */

HRESULT __fastcall sub_180201A40(__int64 a1, HSTRING *a2)
{
  HSTRING *v3; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = sub_1801E0954(&string, L"Windows.AppointmentsProvider.RemoveAppointment");
  return WindowsDuplicateString(*v3, a2);
}
