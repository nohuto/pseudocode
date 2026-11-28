/*
 * XREFs of sub_1802BCD50 @ 0x1802BCD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1802BCD50(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  LRESULT result; // rax

  result = 0LL;
  if ( a3 != 16 )
  {
    if ( a3 == 33 )
      return 3LL;
    else
      return DefWindowProcW(a2, a3, a4, lParam);
  }
  return result;
}
