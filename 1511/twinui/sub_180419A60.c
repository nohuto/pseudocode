/*
 * XREFs of sub_180419A60 @ 0x180419A60
 * Callers:
 *     sub_1801680A0 @ 0x1801680A0 (sub_1801680A0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180419A60(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVector`1<Windows.ApplicationModel.Contacts.ContactField>",
           0x58u,
           a2);
}
