/*
 * XREFs of ?HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z @ 0x180016554
 * Callers:
 *     ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B5F60 (-v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?GetTopBorder@CStartSizingFrame@@QEBAHXZ @ 0x1800B6038 (-GetTopBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x1800B6058 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetStartMenuWindow@CStartSizingFrame@@AEAAJPEAPEAUHWND__@@@Z @ 0x180278F64 (-GetStartMenuWindow@CStartSizingFrame@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z @ 0x18027989C (-UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?WaitForWindowReadiness@CStartSizingFrame@@AEAAJXZ @ 0x18027993C (-WaitForWindowReadiness@CStartSizingFrame@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartSizingFrame::HandleWindowPositionChanging(CStartSizingFrame *this, tagWINDOWPOS *pWindowPos)
{
  HRESULT StartMenuWindow; // eax
  int top; // ecx
  int bottom; // r14d
  int v8; // ebx
  int v9; // r14d
  int v10; // ebx
  _BOOL8 v11; // rdx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+28h] [rbp-48h]
  Geometry::CRect rectClient; // [rsp+30h] [rbp-40h] BYREF
  Geometry::CRect windowRectStarting; // [rsp+40h] [rbp-30h] BYREF
  Geometry::CRect windowRectStartItself; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  v13 = -2LL;
  if ( (pWindowPos->flags & 3) != 3 )
  {
    StartMenuWindow = CStartSizingFrame::GetStartMenuWindow(this, (HWND__ **)&lock);
    if ( StartMenuWindow >= 0 )
    {
      windowRectStartItself = 0LL;
      GetWindowRect((HWND)lock.sync_, &windowRectStartItself);
      windowRectStarting = 0LL;
      GetWindowRect(this->_hwnd, &windowRectStarting);
      top = windowRectStarting.top;
      bottom = windowRectStarting.bottom;
      if ( (pWindowPos->flags & 2) == 0 )
        top = pWindowPos->y;
      if ( (pWindowPos->flags & 1) == 0 )
        bottom = top + pWindowPos->cy;
      v8 = windowRectStartItself.bottom - windowRectStartItself.top;
      v9 = bottom - top - v8 - CStartSizingFrame::GetTopBorder(this);
      if ( v9 != CStartSizingFrame::GetBottomBorder(this) )
      {
        if ( this->m_presentationReadyToken.value )
        {
          *(_OWORD *)&this->m_cachedWindowPos.hwnd = *(_OWORD *)&pWindowPos->hwnd;
          *(_OWORD *)&this->m_cachedWindowPos.x = *(_OWORD *)&pWindowPos->x;
          *(_QWORD *)&this->m_cachedWindowPos.flags = *(_QWORD *)&pWindowPos->flags;
          this->m_validCachedWindowPos = 1;
        }
        else
        {
          v10 = pWindowPos->cy - CStartSizingFrame::GetTopBorder(this);
          this->m_view->_desiredSize.Height = (float)(v10 - CStartSizingFrame::GetBottomBorder(this));
          LOBYTE(v11) = this->m_resizing;
          this->m_callback->UpdatePosition(this->m_callback, v11);
          CStartSizingFrame::WaitForWindowReadiness(this);
        }
        Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->m_dCompCritSec, &lock);
        if ( this->m_backgroundVisual.ptr_ )
        {
          *(_QWORD *)&rectClient.left = 0LL;
          *(_QWORD *)&rectClient.right = 0LL;
          GetClientRect(this->_hwnd, &rectClient);
          rectClient.top = this->m_lastRenderedHeight;
          rectClient.bottom = pWindowPos->cy - CStartSizingFrame::GetBottomBorder(this);
          CStartSizingFrame::UpdateBackgroundTransform(this, &rectClient);
          this->m_dCompDevice.ptr_->Commit(this->m_dCompDevice.ptr_);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x136u,
        "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
        StartMenuWindow);
    }
  }
  return 0LL;
}
