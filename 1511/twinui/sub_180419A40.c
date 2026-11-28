/*
 * XREFs of sub_180419A40 @ 0x180419A40
 * Callers:
 *     sub_180168090 @ 0x180168090 (sub_180168090.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180419A40(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVector`1<Windows.ApplicationModel.Contacts.Contact>",
           0x53u,
           a2);
}
