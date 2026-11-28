/*
 * XREFs of sub_180263530 @ 0x180263530
 * Callers:
 *     sub_18015E9F0 @ 0x18015E9F0 (sub_18015E9F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180263530(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.Internal.IContactActionControl>",
           0x6Eu,
           a2);
}
