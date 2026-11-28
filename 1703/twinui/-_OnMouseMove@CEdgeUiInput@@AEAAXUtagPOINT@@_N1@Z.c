/*
 * XREFs of ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x180252960
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180087AC0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180252120 (-DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z @ 0x180252170 (-DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x180252778 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180009F18 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18008A98C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x180185C40 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1802525E8 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnMouseMove(CEdgeUiInput *this, tagPOINT ptMouse, bool fCanCallInvoker, bool fFromHint)
{
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> *p_spMouseInvoker; // r14
  IEdgeUiInputCallback *ptr; // rbx
  HWND__ *v8; // rcx
  HWND__ *hwnd; // rcx
  EDGEUI_CORNEROREDGE CornerOrEdge; // eax
  __int64 v11; // rcx
  bool v12; // r9
  bool v13; // r10
  tagPOINT ptScreen; // [rsp+30h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT tme; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+80h] [rbp+30h] BYREF
  tagPOINT v17; // [rsp+88h] [rbp+38h]

  v17 = ptMouse;
  if ( this->_fDraggingMouse )
  {
    p_spMouseInvoker = &this->_spMouseInvoker;
    if ( this->_spMouseInvoker.ptr_ )
    {
      hwnd = this->_hwnd;
      ptScreen = ptMouse;
      ClientToScreen(hwnd, &ptScreen);
      if ( p_spMouseInvoker->ptr_ && p_spMouseInvoker->ptr_->ContinueDrag(p_spMouseInvoker->ptr_, ptScreen) )
      {
        CEdgeUiInput::_CancelMouseDrag(this);
        spCallback.ptr_ = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                    &this->_spunkSite,
                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
          goto LABEL_13;
        goto LABEL_14;
      }
    }
    else if ( (int)abs32(this->_ptDragStart.x - ptMouse.x) > GetSystemMetrics(68)
           || (int)abs32(this->_ptDragStart.y - v17.y) > GetSystemMetrics(69) )
    {
      this->_ptDragStart = ptMouse;
      spCallback.ptr_ = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  &this->_spunkSite,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
      {
        ptr = spCallback.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_spMouseInvoker);
        if ( ptr->MouseDragStart(
               ptr,
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>,
               &p_spMouseInvoker->ptr_) < 0 )
        {
          CEdgeUiInput::_CancelMouseDrag(this);
        }
        else
        {
          v8 = this->_hwnd;
          ptScreen = this->_ptDragStart;
          ClientToScreen(v8, &ptScreen);
          if ( p_spMouseInvoker->ptr_->StartDrag(p_spMouseInvoker->ptr_, ptScreen) )
          {
            CEdgeUiInput::_CancelMouseDrag(this);
LABEL_13:
            spCallback.ptr_->MouseDragEnd(
              spCallback.ptr_,
              &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>);
          }
        }
      }
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
    }
  }
  else
  {
    CornerOrEdge = (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 1);
    if ( CornerOrEdge == EUICNR_UNKNOWN )
    {
      if ( *(_DWORD *)(v11 + 120) == 8 && !*(_BYTE *)(v11 + 140) )
      {
        tme.hwndTrack = *(HWND__ **)(v11 + 128);
        tme.cbSize = 24;
        tme.dwFlags = 2;
        tme.dwHoverTime = 0;
        this->_fTrackingMouse = TrackMouseEvent(&tme);
      }
    }
    else
    {
      CEdgeUiInput::_MouseMoveToCornerOrEdge((CEdgeUiInput *)v11, CornerOrEdge, ptMouse, v13, 0, v12);
    }
  }
}
