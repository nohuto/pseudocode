/*
 * XREFs of sub_180419A00 @ 0x180419A00
 * Callers:
 *     sub_180168070 @ 0x180168070 (sub_180168070.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180419A00(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.ContactLocationField>",
           0x64u,
           a2);
}
