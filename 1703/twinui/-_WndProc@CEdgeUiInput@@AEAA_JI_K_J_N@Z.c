/*
 * XREFs of ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180087AC0
 * Callers:
 *     ?s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180087790 (-s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z @ 0x1802521C0 (-ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x180009B70 (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x180009D34 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ?ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z @ 0x1800266E0 (-ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18008A98C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180185B8C (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x180185C40 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1802525E8 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x180252644 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ @ 0x1802526C0 (-_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ.c)
 *     ?_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z @ 0x1802526F4 (-_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x180252778 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x180252878 (-_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x180252960 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 *     ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x180252B64 (-_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x180252C30 (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180252E50 (-_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180252F48 (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z @ 0x180253184 (-_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z.c)
 */

LRESULT __fastcall CEdgeUiInput::_WndProc(
        CEdgeUiInput *this,
        UINT msg,
        WPARAM wParam,
        unsigned __int64 lParam,
        bool fFromHint)
{
  __int64 v5; // rdi
  bool v10; // r12
  tagPOINT v11; // rdx
  bool v12; // al
  IEdgeUiMouseInvocation *ptr; // rcx
  void (*ObservedMouseMove)(void); // rax
  HWND__ *v16; // rcx
  bool v17; // bl
  IEdgeUiHint *v18; // rcx
  int v19; // eax
  unsigned __int64 v20; // r15
  HWND__ *hwnd; // rcx
  BOOL fDraggingExtended; // ebx
  unsigned int v23; // r8d
  bool v24; // dl
  tagPOINT ptCursor; // [rsp+30h] [rbp-10h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-8h] BYREF

  v5 = 0LL;
  if ( msg == 275 )
  {
    if ( wParam == this->_nInputSampleTimerId )
    {
      v10 = (GetAsyncKeyState(1) & 1) != 0 || (GetAsyncKeyState(2) & 1) != 0 || (GetAsyncKeyState(4) & 1) != 0;
      if ( GetPhysicalCursorPos(&Point) )
      {
        v11 = Point;
        ptCursor = 0LL;
        v12 = this->_ptLastLocation.x != Point.x || this->_ptLastLocation.y != Point.y;
        ptr = this->_spMouseInvoker.ptr_;
        this->_ptLastLocation = Point;
        if ( ptr )
        {
          if ( v10 )
          {
            ((void (__fastcall *)(IEdgeUiMouseInvocation *))ptr->ObservedMouseButtonDown)(ptr);
          }
          else if ( v12 || ptCursor.y )
          {
            ObservedMouseMove = (void (*)(void))ptr->ObservedMouseMove;
            if ( (char *)ObservedMouseMove == (char *)CEdgeInvoker::ObservedMouseMove )
              CEdgeInvoker::ObservedMouseMove((CEdgeInvoker *)ptr, v11, 0LL);
            else
              ObservedMouseMove();
          }
        }
        else if ( this->_fTurnOffObservationOnLeave
               && v12
               && !this->_fMouseHintActive
               && !CEdgeUiInput::_IsPointInWindow(this, v11) )
        {
          ptCursor = 0LL;
          if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                 &this->_spunkSite,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&ptCursor) >= 0 )
          {
            (*(void (__fastcall **)(tagPOINT, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0> *))(**(_QWORD **)&ptCursor + 80LL))(
              ptCursor,
              &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>);
            CEdgeUiInput::_SetInputObservation(this, 0);
          }
LABEL_42:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ptCursor);
        }
      }
    }
    else if ( wParam == this->_nTemporaryDisableTimerId )
    {
      v23 = 0;
      v24 = 0;
LABEL_109:
      CEdgeUiInput::_SetTemporaryDisableTimer(this, v24, v23);
    }
    goto LABEL_15;
  }
  if ( msg < 0x22 || msg >= 0x113 )
  {
    if ( msg > 0x200 )
    {
      switch ( msg )
      {
        case 0x201u:
          ptCursor.x = (__int16)lParam;
          ptCursor.y = SWORD1(lParam);
          if ( CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
          {
            if ( fFromHint && this->_edgeIndex <= (unsigned int)EDGEIDX_RIGHT )
            {
              CEdgeUiInput::_OnPointerDown(this, 1u, ptCursor, 1);
              ptCursor = 0LL;
              if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                     &this->_spunkSite,
                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&ptCursor) >= 0 )
LABEL_86:
                (*(void (__fastcall **)(tagPOINT, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0> *))(**(_QWORD **)&ptCursor + 48LL))(
                  ptCursor,
                  &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>);
LABEL_87:
              CEdgeUiInput::_CancelTouchDrag(this);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ptCursor);
            }
            else
            {
              CEdgeUiInput::_OnMouseDown(this, ptCursor, fFromHint);
            }
          }
          else
          {
            CEdgeUiInput::_OnMouseMove(this, ptCursor, 0, fFromHint);
          }
          break;
        case 0x202u:
          if ( CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
          {
            ptCursor.x = (__int16)lParam;
            ptCursor.y = SWORD1(lParam);
            CEdgeUiInput::_OnMouseUp(this, ptCursor);
          }
          return v5;
        case 0x215u:
          if ( this->_fDraggingMouse )
          {
            if ( this->_spMouseInvoker.ptr_ )
            {
              ptCursor = 0LL;
              if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                     &this->_spunkSite,
                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&ptCursor) >= 0 )
                (*(void (__fastcall **)(tagPOINT, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0> *))(**(_QWORD **)&ptCursor + 96LL))(
                  ptCursor,
                  &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ptCursor);
            }
            CEdgeUiInput::_CancelMouseDrag(this);
          }
          return v5;
        case 0x23Du:
          v23 = (unsigned __int16)lParam;
          v24 = 1;
          goto LABEL_109;
        case 0x241u:
        case 0x242u:
        case 0x243u:
        case 0x249u:
        case 0x24Au:
        case 0x24Bu:
        case 0x24Du:
        case 0x24Eu:
        case 0x24Fu:
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam) )
            goto LABEL_15;
          return v5;
        case 0x245u:
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || CEdgeUiInput::_GetCornerOrEdge(this, 0) != EUICNR_UNKNOWN )
          {
            goto LABEL_15;
          }
          v19 = (__int16)lParam;
          v20 = lParam >> 16;
          ptCursor.y = (__int16)v20;
          ptCursor.x = v19;
          if ( this->_ptLastLocation.x != v19 || this->_ptLastLocation.y != (__int16)v20 )
          {
            hwnd = this->_hwnd;
            this->_ptLastLocation = ptCursor;
            ScreenToClient(hwnd, &ptCursor);
            fDraggingExtended = this->_fDraggingExtended;
            CEdgeUiInput::_OnPointerUpdate(this, (unsigned __int16)wParam, ptCursor);
            if ( this->_edgeIndex == EDGEIDX_TOP
              && !fDraggingExtended
              && this->_fDraggingExtended
              && this->_spTouchInvoker.ptr_ )
            {
              goto LABEL_62;
            }
          }
          return v5;
        case 0x246u:
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || CEdgeUiInput::_GetCornerOrEdge(this, 0) != EUICNR_UNKNOWN )
          {
            goto LABEL_15;
          }
          v17 = fFromHint;
          ptCursor.x = (__int16)lParam;
          ptCursor.y = SWORD1(lParam);
          this->_ptLastLocation.y = 0x80000000;
          this->_ptLastLocation.x = 0x80000000;
          if ( !fFromHint )
          {
            v18 = this->_spHint.ptr_;
            if ( v18 )
              v17 = v18->PointOnHint(v18, ptCursor);
          }
          ScreenToClient(this->_hwnd, &ptCursor);
          CEdgeUiInput::_OnPointerDown(this, (unsigned __int16)wParam, ptCursor, v17);
          if ( this->_fDraggingTouch && this->_spTouchInvoker.ptr_ && this->_edgeIndex <= (unsigned int)EDGEIDX_RIGHT )
LABEL_62:
            DwmShowContact((unsigned __int16)wParam, 0LL);
          return v5;
        case 0x247u:
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || CEdgeUiInput::_GetCornerOrEdge(this, 0) != EUICNR_UNKNOWN )
          {
            goto LABEL_15;
          }
          v16 = this->_hwnd;
          ptCursor.x = (__int16)lParam;
          ptCursor.y = SWORD1(lParam);
          ScreenToClient(v16, &ptCursor);
          CEdgeUiInput::_OnPointerUp(this, (unsigned __int16)wParam, ptCursor);
          return v5;
        case 0x24Cu:
          if ( !this->_fDraggingTouch )
            return v5;
          ptCursor = 0LL;
          if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                 &this->_spunkSite,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&ptCursor) >= 0 )
            goto LABEL_86;
          goto LABEL_87;
        case 0x2A1u:
          ptCursor.x = (__int16)lParam;
          ptCursor.y = SWORD1(lParam);
          CEdgeUiInput::_OnMouseHover(this, ptCursor);
          goto LABEL_15;
        case 0x2A3u:
          CEdgeUiInput::_OnMouseLeave(this);
          goto LABEL_15;
        case 0x2CCu:
          return 65537LL;
        default:
          goto LABEL_20;
      }
    }
    else
    {
      if ( msg != 512 )
      {
        switch ( msg )
        {
          case 1u:
            SetPropW(this->_hwnd, L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
            RegisterDragDrop(
              this->_hwnd,
              &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > >,1,0>);
            goto LABEL_15;
          case 2u:
            if ( this->_nInputSampleTimerId )
              CEdgeUiInput::_SetInputObservation(this, 0);
            RevokeDragDrop(this->_hwnd);
            goto LABEL_15;
          case 5u:
            if ( IsIconic(this->_hwnd) )
              ShowWindow(this->_hwnd, 4);
            goto LABEL_15;
          case 0x14u:
            return 1LL;
          case 0x1Au:
            if ( this->_edgeIndex
              || !lParam
              || CompareStringOrdinal((LPCWCH)lParam, -1, L"SettingsCacheChangeMessage", -1, 1) != 2 )
            {
              goto LABEL_15;
            }
            ptCursor = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ptCursor);
            if ( IUnknown_QueryService(
                   this->_spunkSite.ptr_,
                   (const GUID *const)&SID_EdgeUi,
                   &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                   (void **)&ptCursor) >= 0 )
              (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&ptCursor + 40LL))(ptCursor, 0LL);
            goto LABEL_42;
          case 0x21u:
            return 3LL;
          default:
            goto LABEL_20;
        }
      }
      if ( CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) && (this->_fDraggingMouse || (wParam & 0x13) == 0) )
      {
        ptCursor.x = (__int16)lParam;
        ptCursor.y = SWORD1(lParam);
        CEdgeUiInput::_OnMouseMove(this, ptCursor, 1, fFromHint);
      }
    }
  }
  else
  {
LABEL_20:
    if ( msg != CEdgeUiInput::s_WM_MouseLeftChildEdgy )
    {
LABEL_15:
      if ( !fFromHint )
        return DefWindowProcW(this->_hwnd, msg, wParam, lParam);
      return v5;
    }
    GetPhysicalCursorPos(&ptCursor);
    if ( this->_hwnd != WindowFromPhysicalPoint(ptCursor) && GetCapture() != this->_hwnd )
      CEdgeUiInput::_OnMouseLeave(this);
  }
  return v5;
}
