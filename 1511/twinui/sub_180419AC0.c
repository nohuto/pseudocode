/*
 * XREFs of sub_180419AC0 @ 0x180419AC0
 * Callers:
 *     sub_1801680D0 @ 0x1801680D0 (sub_1801680D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180419AC0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVector`1<Windows.ApplicationModel.Contacts.ContactFieldType>",
           0x5Cu,
           a2);
}
