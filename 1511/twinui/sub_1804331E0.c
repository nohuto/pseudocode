/*
 * XREFs of sub_1804331E0 @ 0x1804331E0
 * Callers:
 *     sub_180169C10 @ 0x180169C10 (sub_180169C10.c)
 *     sub_180169C20 @ 0x180169C20 (sub_180169C20.c)
 *     sub_180169C30 @ 0x180169C30 (sub_180169C30.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804331E0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Contacts.Provider.ContactPickerUI", 0x3Au, a2);
}
