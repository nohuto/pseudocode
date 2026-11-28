/*
 * XREFs of ?HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x1801892B4
 * Callers:
 *     ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B5F60 (-v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ClearDCompResources@CStartSizingFrame@@AEAAXXZ @ 0x180016350 (-ClearDCompResources@CStartSizingFrame@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetStartMenuWindow@CStartSizingFrame@@AEAAJPEAPEAUHWND__@@@Z @ 0x180278F64 (-GetStartMenuWindow@CStartSizingFrame@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z @ 0x1802794E4 (-PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z.c)
 */

__int64 __fastcall CStartSizingFrame::HandleExitSizeMove(CStartSizingFrame *this)
{
  HRESULT StartMenuWindow; // eax
  HWND__ *hwndStart; // [rsp+40h] [rbp-28h] BYREF
  Geometry::CRect rcStart; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  this->m_resizing = 0;
  this->m_callback->UpdatePosition(this->m_callback, 0);
  CStartSizingFrame::ClearDCompResources(this);
  StartMenuWindow = CStartSizingFrame::GetStartMenuWindow(this, &hwndStart);
  if ( StartMenuWindow >= 0 )
  {
    SetWindowPos(this->_hwnd, hwndStart, 0, 0, 0, 0, 0x13u);
    rcStart = 0LL;
    GetWindowRect(hwndStart, &rcStart);
    CStartSizingFrame::PersistFinalHeight(this, rcStart.bottom - rcStart.top);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x11Cu,
      "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
      StartMenuWindow);
  }
  return 0LL;
}
