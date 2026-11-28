/*
 * XREFs of sub_18026FCA0 @ 0x18026FCA0
 * Callers:
 *     sub_18015F830 @ 0x18015F830 (sub_18015F830.c)
 *     sub_18015F840 @ 0x18015F840 (sub_18015F840.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18026FCA0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IObservableVector`1<Windows.ApplicationModel.Contacts.Internal.IConta"
                     "ctActionControlItem>",
           0x78u,
           a2);
}
