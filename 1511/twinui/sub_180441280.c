/*
 * XREFs of sub_180441280 @ 0x180441280
 * Callers:
 *     sub_18016A8F0 @ 0x18016A8F0 (sub_18016A8F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180441280(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.PickerClosingOperation", 0x37u, a2);
}
