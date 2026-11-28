/*
 * XREFs of ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x180036D50
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180016770 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1800170C4 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x180017DD0 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180036B00 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
    if ( v7 >= this->_rgInputs[3].ptr_ )
      break;
    v10 = CEdgeUiManager::_IndexFromEdgeInput(
            (CEdgeUiManager *)((char *)this - 136),
            (IEdgeUiInput *)this->_rgInputs[2].ptr_[(_QWORD)v7].__vftable);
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
    v11 = (CEdgeUiInput *)*((_QWORD *)&this->gapB8 + v3);
    SetSite = (__int64 (__fastcall *)(CEdgeUiInput *, DISMISSED_UI_FLAGS))v11->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable[1].SetSite;
    if ( SetSite == CEdgeUiInput::DismissedUI )
      return (unsigned int)CEdgeUiInput::DismissedUI(v11, flags);
    else
      return (unsigned int)SetSite(v11, flags);
  }
  return v5;
}
