/*
 * XREFs of sub_180133E50 @ 0x180133E50
 * Callers:
 *     sub_180133C60 @ 0x180133C60 (sub_180133C60.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_180133E50(__int64 a1, __int64 a2, UINT a3, WPARAM a4, LPARAM a5)
{
  if ( a3 == 61 && a5 == -25 )
    return UiaReturnRawElementProvider(*(HWND *)(a1 + 8), a4, -25LL, (IRawElementProviderSimple *)(a1 - 32));
  else
    return DefWindowProcW(*(HWND *)(a1 + 8), a3, a4, a5);
}
