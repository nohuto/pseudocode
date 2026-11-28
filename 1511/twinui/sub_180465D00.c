/*
 * XREFs of sub_180465D00 @ 0x180465D00
 * Callers:
 *     sub_18016B5F0 @ 0x18016B5F0 (sub_18016B5F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180465D00(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.UpdateFilesResult", 0x29u, a2);
}
