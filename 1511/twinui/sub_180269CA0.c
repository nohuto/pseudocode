/*
 * XREFs of sub_180269CA0 @ 0x180269CA0
 * Callers:
 *     sub_18015F090 @ 0x18015F090 (sub_18015F090.c)
 *     sub_18015F0A0 @ 0x18015F0A0 (sub_18015F0A0.c)
 *     sub_18015F0B0 @ 0x18015F0B0 (sub_18015F0B0.c)
 *     sub_18015F0C0 @ 0x18015F0C0 (sub_18015F0C0.c)
 *     sub_18015F0D0 @ 0x18015F0D0 (sub_18015F0D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180269CA0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.ContactMessageActivatedEventArgs",
           0x44u,
           a2);
}
