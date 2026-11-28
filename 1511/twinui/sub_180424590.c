/*
 * XREFs of sub_180424590 @ 0x180424590
 * Callers:
 *     sub_180168C50 @ 0x180168C50 (sub_180168C50.c)
 *     sub_180168C60 @ 0x180168C60 (sub_180168C60.c)
 *     sub_180168C70 @ 0x180168C70 (sub_180168C70.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180424590(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Contacts.ContactFieldFactory", 0x35u, a2);
}
