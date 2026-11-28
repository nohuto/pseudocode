/*
 * XREFs of sub_18042A7F0 @ 0x18042A7F0
 * Callers:
 *     sub_180169560 @ 0x180169560 (sub_180169560.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18042A7F0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVector`1<Windows.ApplicationModel.Contacts.IContactField>",
           0x59u,
           a2);
}
