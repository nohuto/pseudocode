/*
 * XREFs of ?FinishAnimateVisibleSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18000FED0
 * Callers:
 *     ?AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@_N@Z @ 0x1800114E4 (-AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@.c)
 *     ?FinishAnimateVisibleSwitchItem@AllUpViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18003A890 (-FinishAnimateVisibleSwitchItem@AllUpViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElem.c)
 * Callees:
 *     ?AsElement@CSwitchItemElement@@UEAA?AV?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x180011DB0 (-AsElement@CSwitchItemElement@@UEAA-AV-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microso.c)
 *     ?SetOpacity@CMultitaskingViewElementBase@@UEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180012310 (-SetOpacity@CMultitaskingViewElementBase@@UEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?InternalRelease@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800233FC (-InternalRelease@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewDismissalAnimationCoordinator::FinishAnimateVisibleSwitchItem(
        MultitaskingViewDismissalAnimationCoordinator *this,
        struct ISwitchItemElement *a2,
        struct IDCompThumbnail *a3,
        struct IUIAnimationStoryboardEventHandler2 *a4)
{
  __int64 (__fastcall *v5)(struct ISwitchItemElement *, char *); // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, struct IUIAnimationStoryboardEventHandler2 *); // rax
  int v9; // eax
  int v10; // ebx
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v14; // [rsp+48h] [rbp+10h] BYREF

  v5 = *(__int64 (__fastcall **)(struct ISwitchItemElement *, char *))(*(_QWORD *)a2 + 24LL);
  if ( (char *)v5 == (char *)CSwitchItemElement::AsElement )
    v6 = CSwitchItemElement::AsElement(a2, &v14);
  else
    v6 = v5(a2, &v14);
  v7 = *(_QWORD *)v6;
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, struct IUIAnimationStoryboardEventHandler2 *))(**(_QWORD **)v6 + 504LL);
  if ( (char *)v8 == (char *)CMultitaskingViewElementBase::SetOpacity )
    v9 = CMultitaskingViewElementBase::SetOpacity(v7, CMultitaskingViewElementBase::SetOpacity, 0LL, a4);
  else
    v9 = v8(v7, CMultitaskingViewElementBase::SetOpacity, 0LL, a4);
  v10 = v9;
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v14);
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
      (const char *)(unsigned int)v10,
      v12);
  return (unsigned int)v10;
}
