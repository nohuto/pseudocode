/*
 * XREFs of sub_1801FD9C0 @ 0x1801FD9C0
 * Callers:
 *     sub_18015BB60 @ 0x18015BB60 (sub_18015BB60.c)
 *     sub_18015BB70 @ 0x18015BB70 (sub_18015BB70.c)
 *     sub_18015BB80 @ 0x18015BB80 (sub_18015BB80.c)
 *     sub_18015BB90 @ 0x18015BB90 (sub_18015BB90.c)
 *     sub_18015BBA0 @ 0x18015BBA0 (sub_18015BBA0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801FD9C0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.AppointmentsProviderAddAppointmentActivatedEventArgs",
           0x58u,
           a2);
}
