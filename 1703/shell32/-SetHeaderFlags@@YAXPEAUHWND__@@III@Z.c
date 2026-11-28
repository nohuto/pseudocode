/*
 * XREFs of ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z @ 0x1803AFB28
 * Callers:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800CA374 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1803B0734 (-_ClearArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

void __fastcall SetHeaderFlags(HWND hWnd, unsigned int a2, int a3)
{
  WPARAM v4; // rbx
  int lParam; // [rsp+20h] [rbp-78h] BYREF
  LPARAM lParam_4; // [rsp+24h] [rbp-74h] BYREF
  unsigned int v8; // [rsp+3Ch] [rbp-5Ch]

  v4 = (int)a2;
  if ( a2 < (unsigned int)SendMessageW(hWnd, 0x1200u, 0LL, 0LL) )
  {
    lParam = 4;
    memset_0(&lParam_4, 0, 0x44uLL);
    SendMessageW(hWnd, 0x120Bu, v4, (LPARAM)&lParam);
    v8 = a3 | v8 & 0xFFFFF9FF;
    SendMessageW(hWnd, 0x120Cu, v4, (LPARAM)&lParam);
  }
}
