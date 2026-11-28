/*
 * XREFs of ?FinishAnimateVisibleSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180010590
 * Callers:
 *     ?AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@_N@Z @ 0x1800114E4 (-AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@.c)
 * Callees:
 *     ?SetComponentOpacity@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@NW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180011CA0 (-SetComponentOpacity@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@NW4DCompThumbnailAnimation@.c)
 *     ?AnimateComponent@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180011CD0 (-AnimateComponent@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@W4DCompThumbnailAnimation@@PEA.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA780 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewInvocationAnimationCoordinator::FinishAnimateVisibleSwitchItem(
        MultitaskingViewInvocationAnimationCoordinator *this,
        struct ISwitchItemElement *a2,
        struct IDCompThumbnail *a3,
        struct IUIAnimationStoryboardEventHandler2 *a4)
{
  __int64 (__fastcall *v7)(struct ISwitchItemElement *, __int64, struct IDCompThumbnail *, _QWORD, struct IUIAnimationStoryboardEventHandler2 *); // rax
  int v8; // eax
  unsigned int v9; // esi
  __int64 (__fastcall *v10)(struct ISwitchItemElement *, __int64, __int64, struct IUIAnimationStoryboardEventHandler2 *); // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(struct IDCompThumbnail *, __int64, __int64, struct IUIAnimationStoryboardEventHandler2 *); // rax
  int v14; // eax
  __int64 (__fastcall *v15)(struct ISwitchItemElement *, _QWORD, __int64, struct IUIAnimationStoryboardEventHandler2 *); // rax
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v20 = (int)a4;
  v7 = *(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64, struct IDCompThumbnail *, _QWORD, struct IUIAnimationStoryboardEventHandler2 *))(*(_QWORD *)a2 + 56LL);
  if ( (char *)v7 == (char *)CSwitchItemElement::SetComponentOpacity )
    v8 = CSwitchItemElement::SetComponentOpacity(a2, 1LL, a3, 0LL);
  else
    v8 = v7(a2, 1LL, a3, 0LL, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v19 = 67LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      (const char *)v9,
      v20);
    return v9;
  }
  v10 = *(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64, __int64, struct IUIAnimationStoryboardEventHandler2 *))(*(_QWORD *)a2 + 48LL);
  if ( (char *)v10 == (char *)CSwitchItemElement::AnimateComponent )
    v11 = CSwitchItemElement::AnimateComponent(a2, 1LL, 11LL, a4);
  else
    v11 = v10(a2, 1LL, 11LL, a4);
  v9 = v11;
  if ( v11 < 0 )
  {
    v19 = 68LL;
    goto LABEL_20;
  }
  v13 = *(__int64 (__fastcall **)(struct IDCompThumbnail *, __int64, __int64, struct IUIAnimationStoryboardEventHandler2 *))(*(_QWORD *)a3 + 32LL);
  if ( (char *)v13 == (char *)CDCompAbstractThumbnail::SetOpacity )
    v14 = CDCompAbstractThumbnail::SetOpacity(a3, v12, 20LL, a4);
  else
    v14 = v13(a3, v12, 20LL, a4);
  v9 = v14;
  if ( v14 < 0 )
  {
    v19 = 69LL;
    goto LABEL_20;
  }
  v15 = *(__int64 (__fastcall **)(struct ISwitchItemElement *, _QWORD, __int64, struct IUIAnimationStoryboardEventHandler2 *))(*(_QWORD *)a2 + 48LL);
  if ( (char *)v15 == (char *)CSwitchItemElement::AnimateComponent )
    v16 = CSwitchItemElement::AnimateComponent(a2, 0LL, 21LL, a4);
  else
    v16 = v15(a2, 0LL, 21LL, a4);
  v17 = v16;
  if ( v16 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      (const char *)(unsigned int)v16,
      v20);
  return v17;
}
