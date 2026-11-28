/*
 * XREFs of sub_180517410 @ 0x180517410
 * Callers:
 *     <none>
 * Callees:
 *     sub_180516E28 @ 0x180516E28 (sub_180516E28.c)
 */

LRESULT __fastcall sub_180517410(__int64 a1, __int64 a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  LONG_PTR v5; // rbx
  char v6; // al

  v5 = 0LL;
  v6 = 0;
  if ( a3 != 61 )
  {
    if ( a3 == 32769 )
    {
      sub_180516E28((IRawElementProviderSimple *)(a1 - 32), 1);
      return v5;
    }
    return DefWindowProcW(*(HWND *)(a1 + 8), a3, a4, lParam);
  }
  if ( lParam == -25 )
  {
    v5 = UiaReturnRawElementProvider(*(HWND *)(a1 + 8), a4, -25LL, (IRawElementProviderSimple *)(a1 - 32));
    v6 = 1;
  }
  if ( !v6 )
    return DefWindowProcW(*(HWND *)(a1 + 8), a3, a4, lParam);
  return v5;
}
