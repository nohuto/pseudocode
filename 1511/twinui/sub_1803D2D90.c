/*
 * XREFs of sub_1803D2D90 @ 0x1803D2D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D2958 @ 0x1803D2958 (sub_1803D2958.c)
 *     sub_1803D29B0 @ 0x1803D29B0 (sub_1803D29B0.c)
 */

LRESULT __fastcall sub_1803D2D90(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM a5)
{
  if ( a3 == 275 )
  {
    if ( (_DWORD)a4 == 1 )
    {
      sub_1803D29B0(a1 - 72, 3);
    }
    else if ( (_DWORD)a4 == 2 )
    {
      sub_1803D2958(a1 - 72);
    }
  }
  return DefWindowProcW(a2, a3, a4, a5);
}
