/*
 * XREFs of sub_180424570 @ 0x180424570
 * Callers:
 *     sub_180168C40 @ 0x180168C40 (sub_180168C40.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180424570(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Contacts.ContactField", 0x2Eu, a2);
}
