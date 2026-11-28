/*
 * XREFs of sub_1804199A0 @ 0x1804199A0
 * Callers:
 *     sub_180168040 @ 0x180168040 (sub_180168040.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804199A0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.Contact>",
           0x57u,
           a2);
}
