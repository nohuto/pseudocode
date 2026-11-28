/*
 * XREFs of sub_18042A7D0 @ 0x18042A7D0
 * Callers:
 *     sub_180169550 @ 0x180169550 (sub_180169550.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18042A7D0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.IContactField>",
           0x5Du,
           a2);
}
