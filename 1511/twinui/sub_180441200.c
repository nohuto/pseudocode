/*
 * XREFs of sub_180441200 @ 0x180441200
 * Callers:
 *     sub_18016A8E0 @ 0x18016A8E0 (sub_18016A8E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180441200(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.CurrentLocationRequest", 0x37u, a2);
}
