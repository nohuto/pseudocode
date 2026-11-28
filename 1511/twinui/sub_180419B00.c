/*
 * XREFs of sub_180419B00 @ 0x180419B00
 * Callers:
 *     sub_1801680E0 @ 0x1801680E0 (sub_1801680E0.c)
 *     sub_1801680F0 @ 0x1801680F0 (sub_1801680F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180419B00(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Contacts.ContactPicker", 0x2Fu, a2);
}
