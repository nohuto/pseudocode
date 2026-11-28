/*
 * XREFs of ?AnimateMinimizedSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAXPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180332850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_bbeb76a51bfb926050d075f4007d064b___lambda_ce3300e2c568934d15624d64d17a11bc___ @ 0x180332DCC (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_bbeb76a51bfb926050d075f4007d0.c)
 */

void __fastcall MultitaskingViewInvocationAnimationCoordinator::AnimateMinimizedSwitchItem(
        MultitaskingViewInvocationAnimationCoordinator *this,
        ISwitchItemElement *switchItem,
        IDCompBatchAnimationCallback *batchCallback)
{
  CDragVisual::_UpdateThumbnail::__l8::<lambda_ce3300e2c568934d15624d64d17a11bc> v6; // dl
  DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback::__l2::<lambda_bbeb76a51bfb926050d075f4007d064b> v7; // cl
  __int64 v8; // r8
  HRESULT v9; // eax
  HRESULT v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2> storyboardHandler; // [rsp+40h] [rbp+8h] BYREF

  storyboardHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storyboardHandler);
  storyboardHandler.ptr_ = 0LL;
  DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_bbeb76a51bfb926050d075f4007d064b___lambda_ce3300e2c568934d15624d64d17a11bc___(
    v7,
    v6,
    batchCallback,
    &storyboardHandler.ptr_);
  if ( !this->m_previousAnimation.ptr_ )
  {
    v9 = ((__int64 (__fastcall *)(ISwitchItemElement *, _QWORD, __int64, _QWORD, IUIAnimationStoryboardEventHandler2 *))switchItem->SetComponentOpacity)(
           switchItem,
           0LL,
           v8,
           0LL,
           storyboardHandler.ptr_);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x26u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
        v9);
    v10 = ((__int64 (__fastcall *)(ISwitchItemElement *, __int64))switchItem->SetComponentOpacity)(switchItem, 1LL);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x27u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
        v10);
  }
  v11 = switchItem->AnimateComponent(switchItem, Thumbnail, (DCompThumbnailAnimation)10LL, storyboardHandler.ptr_);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x2Au,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      v11);
  v12 = switchItem->AnimateComponent(switchItem, Chrome, TraceLogging|Telemetry|0x8, storyboardHandler.ptr_);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x2Bu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storyboardHandler);
}
