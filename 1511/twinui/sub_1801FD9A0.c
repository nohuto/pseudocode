/*
 * XREFs of sub_1801FD9A0 @ 0x1801FD9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801FD9A0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Appointments.AppointmentsProvider.AddAppointmentOperation",
           0x52u,
           a2);
}
