/*
 * XREFs of ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x1800864C0
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000A4E0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1800095A8 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x18000A1E0 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180086260 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::DismissedUI(
        CEdgeUiManager *this,
        EDGEUI_COMPONENT component,
        DISMISSED_UI_FLAGS flags)
{
  int v3; // ebx
  unsigned int v5; // edi
  IEdgeUiInput *v7; // rbp
  int v10; // eax
  CEdgeUiInput *v11; // rcx
  __int64 (__fastcall *SetSite)(CEdgeUiInput *, DISMISSED_UI_FLAGS); // rax

  v3 = -1;
  v5 = 0;
  v7 = 0LL;
  do
  {
    if ( v7 >= this->_rgInputs[6].ptr_ )
      break;
    v10 = CEdgeUiManager::_IndexFromEdgeInput(
            (CEdgeUiManager *)((char *)this - 112),
            (IEdgeUiInput *)this->_rgInputs[5].ptr_[(_QWORD)v7].__vftable);
    if ( component )
    {
      if ( component == EUICMP_TASKBAR )
      {
        if ( v10 == 3 )
          v3 = 3;
      }
      else if ( component == EUICMP_TITLEBAR && v10 == 2 )
      {
        v3 = 2;
      }
    }
    else if ( ((v10 - 4) & 0xFFFFFFFD) == 0 )
    {
      v3 = v10;
    }
    v7 = (IEdgeUiInput *)((char *)v7 + 1);
  }
  while ( v3 == -1 );
  if ( v3 == -1 )
  {
    CEdgeUiManager::UpdateEdgeWindowZorder(this);
  }
  else
  {
    v11 = (CEdgeUiInput *)*((_QWORD *)&this->_dwFullScreenPositionerNotificationCookie + v3);
    SetSite = (__int64 (__fastcall *)(CEdgeUiInput *, DISMISSED_UI_FLAGS))v11->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > > >,0,1>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::IObjectWithSite::IUnknown::__vftable[1].SetSite;
    if ( SetSite == CEdgeUiInput::DismissedUI )
      return (unsigned int)CEdgeUiInput::DismissedUI(v11, flags);
    else
      return (unsigned int)SetSite(v11, flags);
  }
  return v5;
}
