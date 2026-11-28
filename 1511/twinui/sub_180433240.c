/*
 * XREFs of sub_180433240 @ 0x180433240
 * Callers:
 *     sub_180169CA0 @ 0x180169CA0 (sub_180169CA0.c)
 *     sub_180169CB0 @ 0x180169CB0 (sub_180169CB0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180433240(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.FileOpenPickerUI", 0x31u, a2);
}
