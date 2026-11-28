/*
 * XREFs of sub_1801FD9E0 @ 0x1801FD9E0
 * Callers:
 *     sub_18015BBB0 @ 0x18015BBB0 (sub_18015BBB0.c)
 *     sub_18015BBC0 @ 0x18015BBC0 (sub_18015BBC0.c)
 *     sub_18015BBD0 @ 0x18015BBD0 (sub_18015BBD0.c)
 *     sub_18015BBE0 @ 0x18015BBE0 (sub_18015BBE0.c)
 *     sub_18015BBF0 @ 0x18015BBF0 (sub_18015BBF0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801FD9E0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.AppointmentsProviderRemoveAppointmentActivatedEventArgs",
           0x5Bu,
           a2);
}
