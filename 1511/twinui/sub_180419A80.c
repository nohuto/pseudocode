/*
 * XREFs of sub_180419A80 @ 0x180419A80
 * Callers:
 *     sub_1801680B0 @ 0x1801680B0 (sub_1801680B0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180419A80(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVector`1<Windows.ApplicationModel.Contacts.ContactInstantMessageField>",
           0x66u,
           a2);
}
