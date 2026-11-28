/*
 * XREFs of sub_180269CE0 @ 0x180269CE0
 * Callers:
 *     sub_18015F130 @ 0x18015F130 (sub_18015F130.c)
 *     sub_18015F140 @ 0x18015F140 (sub_18015F140.c)
 *     sub_18015F150 @ 0x18015F150 (sub_18015F150.c)
 *     sub_18015F160 @ 0x18015F160 (sub_18015F160.c)
 *     sub_18015F170 @ 0x18015F170 (sub_18015F170.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180269CE0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.ContactVideoCallActivatedEventArgs",
           0x46u,
           a2);
}
