/*
 * XREFs of sub_1804198C0 @ 0x1804198C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804198C0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IIterator`1<Windows.ApplicationModel.Contacts.ContactInformation>",
           0x60u,
           a2);
}
