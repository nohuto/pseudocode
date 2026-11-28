/*
 * XREFs of sub_1801FDA60 @ 0x1801FDA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801FDA60(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Appointments.AppointmentsProvider.ReplaceAppointmentOperation",
           0x56u,
           a2);
}
