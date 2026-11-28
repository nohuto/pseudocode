/*
 * XREFs of ?StartSwipe@TouchpadActionsGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x180478190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadActionsGestureHandler::StartSwipe(
        TouchpadActionsGestureHandler *this,
        int dx,
        int dy,
        unsigned int pointerId,
        TOUCHPAD_GESTURE_CONTEXT gestureContext)
{
  __int64 v8; // rbx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  ITouchpadAction *ptr; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITouchpadAction> touchpadAction; // [rsp+50h] [rbp+8h] BYREF

  touchpadAction.ptr_ = 0LL;
  v8 = *(_QWORD *)&this->gap10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&touchpadAction);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, Microsoft::WRL::ComPtr<ITouchpadAction> *))(*(_QWORD *)v8 + 24LL))(
         v8,
         (unsigned int)gestureContext.type,
         (unsigned int)gestureContext.direction,
         &touchpadAction);
  v10 = v9;
  if ( v9 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_actionsManager);
    ptr = touchpadAction.ptr_;
    if ( touchpadAction.ptr_ )
    {
      touchpadAction.ptr_->AddRef(touchpadAction.ptr_);
      ptr = touchpadAction.ptr_;
    }
    this->m_actionsManager.ptr_ = (ITouchpadActionsManager *)ptr;
    LODWORD(this->m_currentAction.ptr_) = dx;
    HIDWORD(this->m_currentAction.ptr_) = dy;
    LOBYTE(this->m_cumulativeDeltaX) = 0;
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Cu,
      "shell\\twinui\\touchpadactions\\lib\\touchpadactionsgesturehandler.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&touchpadAction);
  return v10;
}
