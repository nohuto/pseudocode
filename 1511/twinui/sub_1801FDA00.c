/*
 * XREFs of sub_1801FDA00 @ 0x1801FDA00
 * Callers:
 *     sub_18015BC00 @ 0x18015BC00 (sub_18015BC00.c)
 *     sub_18015BC10 @ 0x18015BC10 (sub_18015BC10.c)
 *     sub_18015BC20 @ 0x18015BC20 (sub_18015BC20.c)
 *     sub_18015BC30 @ 0x18015BC30 (sub_18015BC30.c)
 *     sub_18015BC40 @ 0x18015BC40 (sub_18015BC40.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801FDA00(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.AppointmentsProviderReplaceAppointmentActivatedEventArgs",
           0x5Cu,
           a2);
}
