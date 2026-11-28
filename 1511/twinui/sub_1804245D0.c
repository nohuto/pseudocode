/*
 * XREFs of sub_1804245D0 @ 0x1804245D0
 * Callers:
 *     sub_180168CA0 @ 0x180168CA0 (sub_180168CA0.c)
 *     sub_180168CB0 @ 0x180168CB0 (sub_180168CB0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804245D0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Contacts.ContactLocationField", 0x36u, a2);
}
