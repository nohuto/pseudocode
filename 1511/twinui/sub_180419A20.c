/*
 * XREFs of sub_180419A20 @ 0x180419A20
 * Callers:
 *     sub_180168080 @ 0x180168080 (sub_180168080.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180419A20(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.ContactFieldType>",
           0x60u,
           a2);
}
