/*
 * XREFs of sub_180471510 @ 0x180471510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180471510(__int64 a1, IRawElementProviderSimple **a2)
{
  return UiaHostProviderFromHwnd(*(HWND *)(a1 + 16), a2);
}
