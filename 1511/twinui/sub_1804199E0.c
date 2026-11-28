/*
 * XREFs of sub_1804199E0 @ 0x1804199E0
 * Callers:
 *     sub_180168060 @ 0x180168060 (sub_180168060.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804199E0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.ContactInstantMessageField>",
           0x6Au,
           a2);
}
