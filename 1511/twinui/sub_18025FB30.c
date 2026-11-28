/*
 * XREFs of sub_18025FB30 @ 0x18025FB30
 * Callers:
 *     sub_18015E770 @ 0x18015E770 (sub_18015E770.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18025FB30(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVector`1<Windows.ApplicationModel.Contacts.Internal.IContactDisplayInformation>",
           0x6Fu,
           a2);
}
