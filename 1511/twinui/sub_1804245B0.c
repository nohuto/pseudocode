/*
 * XREFs of sub_1804245B0 @ 0x1804245B0
 * Callers:
 *     sub_180168C80 @ 0x180168C80 (sub_180168C80.c)
 *     sub_180168C90 @ 0x180168C90 (sub_180168C90.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804245B0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Contacts.ContactInstantMessageField", 0x3Cu, a2);
}
