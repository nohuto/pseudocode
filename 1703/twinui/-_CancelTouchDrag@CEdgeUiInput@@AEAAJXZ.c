/*
 * XREFs of ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x180252644
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180087AC0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?CancelTouchSwipe@CEdgeUiInput@@UEAAJXZ @ 0x1802520A0 (-CancelTouchSwipe@CEdgeUiInput@@UEAAJXZ.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x180252C30 (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180252E50 (-_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180252F48 (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::_CancelTouchDrag(CEdgeUiInput *this)
{
  IEdgeUiTouchInvocation *ptr; // rcx
  IEdgeUiTouchInvocation *v3; // rcx

  ptr = this->_spTouchInvoker.ptr_;
  if ( ptr )
  {
    ptr->CancelSwipe(ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTouchInvoker);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Invoke_Continuous_Cancel);
    v3 = this->_spSecondaryTouchInvoker.ptr_;
    if ( v3 )
    {
      v3->CancelSwipe(v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSecondaryTouchInvoker);
    }
  }
  return CEdgeUiInput::_CancelDrag(this);
}
