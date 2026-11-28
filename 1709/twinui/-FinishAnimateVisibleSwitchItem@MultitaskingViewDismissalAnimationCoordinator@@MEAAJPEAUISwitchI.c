/*
 * XREFs of ?FinishAnimateVisibleSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180308720
 * Callers:
 *     ?FinishAnimateVisibleSwitchItem@AllUpViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1802F87F0 (-FinishAnimateVisibleSwitchItem@AllUpViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewDismissalAnimationCoordinator::FinishAnimateVisibleSwitchItem(
        MultitaskingViewDismissalAnimationCoordinator *this,
        ISwitchItemElement *switchItem,
        IDCompThumbnail *__formal,
        IUIAnimationStoryboardEventHandler2 *callback)
{
  _QWORD *v5; // rax
  __int64 v6; // rdx
  HRESULT v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITaskService> v10; // [rsp+48h] [rbp+10h] BYREF

  v5 = (_QWORD *)((__int64 (__fastcall *)(ISwitchItemElement *, Microsoft::WRL::ComPtr<ITaskService> *, IDCompThumbnail *))switchItem->AsElement)(
                   switchItem,
                   &v10,
                   __formal);
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, IUIAnimationStoryboardEventHandler2 *))(*(_QWORD *)*v5 + 504LL))(
         *v5,
         v6,
         0LL,
         callback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1Fu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
      v7);
  return (unsigned int)v7;
}
