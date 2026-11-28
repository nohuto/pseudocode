/*
 * XREFs of sub_180269CC0 @ 0x180269CC0
 * Callers:
 *     sub_18015F0E0 @ 0x18015F0E0 (sub_18015F0E0.c)
 *     sub_18015F0F0 @ 0x18015F0F0 (sub_18015F0F0.c)
 *     sub_18015F100 @ 0x18015F100 (sub_18015F100.c)
 *     sub_18015F110 @ 0x18015F110 (sub_18015F110.c)
 *     sub_18015F120 @ 0x18015F120 (sub_18015F120.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180269CC0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ContactPostActivatedEventArgs", 0x41u, a2);
}
