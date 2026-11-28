/*
 * XREFs of ?FinishAnimateVisibleSwitchItem@AllUpViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18003A890
 * Callers:
 *     ?AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@_N@Z @ 0x1800114E4 (-AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@.c)
 * Callees:
 *     ?FinishAnimateVisibleSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18000FED0 (-FinishAnimateVisibleSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchI.c)
 *     ?GetSwitchItem@CSwitchItemElement@@UEAA?AV?$ComPtr@UISwitchItem@@@WRL@Microsoft@@XZ @ 0x180011D30 (-GetSwitchItem@CSwitchItemElement@@UEAA-AV-$ComPtr@UISwitchItem@@@WRL@Microsoft@@XZ.c)
 *     SHIsSameObject_0 @ 0x180014874 (SHIsSameObject_0.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AllUpViewDismissalAnimationCoordinator::FinishAnimateVisibleSwitchItem(
        struct IUnknown **this,
        struct ISwitchItemElement *a2,
        struct IDCompThumbnail *a3,
        struct IUIAnimationStoryboardEventHandler2 *a4)
{
  char v4; // si
  int v8; // eax
  unsigned int v9; // ebx
  _QWORD *(__fastcall *v10)(__int64, int *); // rax
  struct IUnknown **v11; // rax
  bool v12; // bl
  __int64 v14; // rdx
  int v15[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0;
  v15[0] = 0;
  v8 = MultitaskingViewDismissalAnimationCoordinator::FinishAnimateVisibleSwitchItem(
         (MultitaskingViewDismissalAnimationCoordinator *)this,
         a2,
         a3,
         a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v14 = 33LL;
  }
  else
  {
    v12 = 0;
    if ( this[24] )
    {
      v4 = 1;
      v10 = *(_QWORD *(__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL);
      v11 = (char *)v10 == (char *)CSwitchItemElement::GetSwitchItem
          ? (struct IUnknown **)CSwitchItemElement::GetSwitchItem((__int64)a2, v15)
          : (struct IUnknown **)v10((__int64)a2, v15);
      if ( (unsigned int)SHIsSameObject_0(*v11, this[24]) )
        v12 = 1;
    }
    if ( (v4 & 1) != 0 )
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
    if ( !v12 )
      return 0LL;
    v8 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, _QWORD, _QWORD))(*(_QWORD *)a3 + 144LL))(a3, 0LL, 0LL);
    v9 = v8;
    if ( v8 >= 0 )
      return 0LL;
    v14 = 39LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewdismissalanimationcoordinator.cpp",
    (const char *)(unsigned int)v8,
    v15[0]);
  return v9;
}
