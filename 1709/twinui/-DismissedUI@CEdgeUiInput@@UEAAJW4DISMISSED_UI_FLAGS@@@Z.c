/*
 * XREFs of ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x180017DD0
 * Callers:
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x180036D50 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180016D10 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x180017760 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x180017954 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007273C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::DismissedUI(CEdgeUiInput *this, DISMISSED_UI_FLAGS flags)
{
  char v3; // si
  HWND *p_nTemporaryDisableTimerId; // rdi
  bool IsPointInWindow; // al
  bool v6; // bp
  int v7; // esi
  bool v8; // cl
  IVirtualDesktop *v9; // rdx
  HRESULT (__fastcall *InputObserveEnd)(IEdgeUiInputCallback *, IEdgeUiInput *); // rax
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT ptMouse; // [rsp+50h] [rbp+18h] BYREF

  v3 = flags;
  GetPhysicalCursorPos(&ptMouse);
  if ( *(_QWORD *)&this->_fDraggingMouse )
  {
    p_nTemporaryDisableTimerId = (HWND *)&this[-1]._nTemporaryDisableTimerId;
    IsPointInWindow = CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)((char *)this - 24), ptMouse);
    v6 = IsPointInWindow;
    v7 = v3 & 1;
    v8 = !v7 && IsPointInWindow;
    BYTE6(this->_spFullScreenManager.ptr_) = v8;
    if ( !v8 )
    {
      spCallback.ptr_ = 0LL;
      if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
             (Microsoft::WRL::ComPtr<IUnknown> *)&this[-1]._ptLastLocation,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
      {
        v9 = (IVirtualDesktop *)((unsigned __int64)this & -(__int64)(this != (CEdgeUiInput *)24));
        InputObserveEnd = spCallback.ptr_->InputObserveEnd;
        if ( (char *)InputObserveEnd == (char *)CEdgeUiManager::InputObserveEnd )
          CEdgeUiManager::InputObserveEnd((CEdgeUiManager *)spCallback.ptr_, v9);
        else
          InputObserveEnd(spCallback.ptr_, (IEdgeUiInput *)v9);
        CEdgeUiInput::_RegisterRawInput((CEdgeUiInput *)((char *)this - 24), 0);
        if ( p_nTemporaryDisableTimerId[21] )
        {
          KillTimer(p_nTemporaryDisableTimerId[17], 1uLL);
          p_nTemporaryDisableTimerId[21] = 0LL;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
    }
    if ( !v7 || !v6 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->gap50);
  }
  else if ( !BYTE3(this->_spFullScreenManager.ptr_) && WindowFromPhysicalPoint(ptMouse) == (HWND)this->_spHint.ptr_ )
  {
    BYTE3(this->_spFullScreenManager.ptr_) = 1;
  }
  return 0LL;
}
