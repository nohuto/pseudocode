/*
 * XREFs of sub_180419AA0 @ 0x180419AA0
 * Callers:
 *     sub_1801680C0 @ 0x1801680C0 (sub_1801680C0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180419AA0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVector`1<Windows.ApplicationModel.Contacts.ContactLocationField>",
           0x60u,
           a2);
}
