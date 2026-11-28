/*
 * XREFs of sub_180419B40 @ 0x180419B40
 * Callers:
 *     sub_180168150 @ 0x180168150 (sub_180168150.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180419B40(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.ContactInformation>",
           0x62u,
           a2);
}
