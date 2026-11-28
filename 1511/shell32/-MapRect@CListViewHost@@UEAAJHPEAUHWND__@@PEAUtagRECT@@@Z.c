/*
 * XREFs of ?MapRect@CListViewHost@@UEAAJHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180441FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::MapRect(CListViewHost *this, int a2, HWND a3, tagPOINT *a4)
{
  HWND v4; // rdx
  HWND v5; // rcx

  if ( a2 )
  {
    v4 = (HWND)*((_QWORD *)this + 26);
    v5 = a3;
  }
  else
  {
    v5 = (HWND)*((_QWORD *)this + 26);
    v4 = a3;
  }
  MapWindowPoints(v5, v4, a4, 2u);
  return 0LL;
}
