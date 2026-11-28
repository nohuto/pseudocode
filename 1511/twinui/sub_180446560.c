/*
 * XREFs of sub_180446560 @ 0x180446560
 * Callers:
 *     sub_18016AA00 @ 0x18016AA00 (sub_18016AA00.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180446560(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.TargetFileRequest", 0x32u, a2);
}
