/*
 * XREFs of ?HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x180272B4C
 * Callers:
 *     ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180189AF0 (-v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x180189BD4 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z @ 0x18037B668 (-InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CStartSizingFrame::HandleEnterSizeMove(CStartSizingFrame *this)
{
  int BottomBorder; // eax
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  *((_BYTE *)this + 205) = 1;
  SetWindowPos(*((HWND *)this + 1), 0LL, 0, 0, 0, 0, 0x13u);
  GetClientRect(*((HWND *)this + 1), &Rect);
  BottomBorder = CStartSizingFrame::GetBottomBorder(this);
  *((_DWORD *)this + 50) = Rect.bottom - BottomBorder;
  CStartSizingFrame::InitializeDComp(this, *((HWND *)this + 1));
  return 0LL;
}
