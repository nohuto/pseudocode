/*
 * XREFs of sub_18025FAF0 @ 0x18025FAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18025FAF0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IIterator`1<Windows.ApplicationModel.Contacts.Internal.IContactDisplayInformation>",
           0x71u,
           a2);
}
