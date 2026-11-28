/*
 * XREFs of ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z @ 0x1800224E8
 * Callers:
 *     ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18002224C (-_ClearArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800BD8D0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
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
