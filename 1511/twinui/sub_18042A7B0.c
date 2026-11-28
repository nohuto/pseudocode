/*
 * XREFs of sub_18042A7B0 @ 0x18042A7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18042A7B0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IIterator`1<Windows.ApplicationModel.Contacts.IContactField>",
           0x5Bu,
           a2);
}
