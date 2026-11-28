/*
 * XREFs of sub_1801FDA20 @ 0x1801FDA20
 * Callers:
 *     sub_18015BC50 @ 0x18015BC50 (sub_18015BC50.c)
 *     sub_18015BC60 @ 0x18015BC60 (sub_18015BC60.c)
 *     sub_18015BC70 @ 0x18015BC70 (sub_18015BC70.c)
 *     sub_18015BC80 @ 0x18015BC80 (sub_18015BC80.c)
 *     sub_18015BC90 @ 0x18015BC90 (sub_18015BC90.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801FDA20(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.AppointmentsProviderShowTimeFrameActivatedEventArgs",
           0x57u,
           a2);
}
