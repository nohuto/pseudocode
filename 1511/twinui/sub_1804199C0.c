/*
 * XREFs of sub_1804199C0 @ 0x1804199C0
 * Callers:
 *     sub_180168050 @ 0x180168050 (sub_180168050.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804199C0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.ContactField>",
           0x5Cu,
           a2);
}
