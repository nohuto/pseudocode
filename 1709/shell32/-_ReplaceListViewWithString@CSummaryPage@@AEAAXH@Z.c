/*
 * XREFs of ?_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z @ 0x1802CF7D8
 * Callers:
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x1802CF0E4 (-_PropertiesToUI@CSummaryPage@@AEAAJXZ.c)
 * Callees:
 *     SHFusionCreateWindow @ 0x18001A948 (SHFusionCreateWindow.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CSummaryPage::_ReplaceListViewWithString(HWND *this, UINT a2)
{
  HWND Window; // rbx
  LRESULT v4; // rax
  tagRECT Rect; // [rsp+60h] [rbp-228h] BYREF
  WCHAR Buffer[256]; // [rsp+70h] [rbp-218h] BYREF

  LoadStringW(g_hinst, a2, Buffer, 255);
  ShowWindow(this[11], 0);
  GetWindowRect(this[11], &Rect);
  MapWindowPoints(0LL, this[10], (LPPOINT)&Rect, 2u);
  Window = SHFusionCreateWindow(
             L"Static",
             Buffer,
             0x50000000u,
             Rect.left,
             Rect.top,
             Rect.right - Rect.left,
             Rect.bottom - Rect.top,
             this[10],
             (HMENU)0xFFFFFFFFFFFFFFFFLL,
             g_hinst,
             0LL);
  v4 = SendMessageW(this[10], 0x31u, 0LL, 0LL);
  SendMessageW(Window, 0x30u, v4, 0LL);
}
