/*
 * XREFs of ?_ContinueGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x18047A594
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18047A0F0 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchpadGestureHandler::_ContinueGesture(
        TouchpadGestureHandler *this,
        const InteractionContextOutputInfo *pInfo,
        int dx,
        int dy,
        int dxVelocity,
        int dyVelocity)
{
  ITouchpadSettingsManager *ptr; // rbx
  HRESULT v11; // eax
  void *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITouchpadGesture> gestureTarget; // [rsp+70h] [rbp+8h] BYREF

  gestureTarget.ptr_ = 0LL;
  ptr = this->m_SettingsManager.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gestureTarget);
  v11 = ptr->GetGestureTarget(ptr, this->m_gestureType, this->m_gestureDirection, &gestureTarget.ptr_);
  if ( v11 >= 0 )
  {
    if ( gestureTarget.ptr_ )
      gestureTarget.ptr_->ContinueSwipe(gestureTarget.ptr_, dx, dy, dxVelocity, dyVelocity, pInfo->pointerId);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xBCu,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gestureTarget);
}
