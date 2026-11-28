/*
 * XREFs of sub_180500E70 @ 0x180500E70
 * Callers:
 *     sub_18016E9B0 @ 0x18016E9B0 (sub_18016E9B0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180500E70(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.FileExtensionVector", 0x2Bu, a2);
}
