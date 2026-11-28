/*
 * XREFs of ?get_Verb@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B0DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x18003046C (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

HRESULT __fastcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::get_Verb(
        CAppointmentsProviderRemoveAppointmentActivatedEventArgs *this,
        HSTRING__ **phstrVerb)
{
  HSTRING *v3; // rax
  Windows::Internal::StringReference v5; // [rsp+20h] [rbp-38h] BYREF

  Windows::Internal::StringReference::StringReference(
    &v5,
    (const wchar_t (*)[47])L"Windows.AppointmentsProvider.RemoveAppointment");
  return WindowsDuplicateString(*v3, phstrVerb);
}
