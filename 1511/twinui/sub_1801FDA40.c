/*
 * XREFs of sub_1801FDA40 @ 0x1801FDA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801FDA40(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Appointments.AppointmentsProvider.RemoveAppointmentOperation",
           0x55u,
           a2);
}
