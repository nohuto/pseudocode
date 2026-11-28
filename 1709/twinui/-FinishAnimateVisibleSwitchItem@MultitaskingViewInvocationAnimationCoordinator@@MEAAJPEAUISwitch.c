/*
 * XREFs of ?FinishAnimateVisibleSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803063D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewInvocationAnimationCoordinator::FinishAnimateVisibleSwitchItem(
        MultitaskingViewInvocationAnimationCoordinator *this,
        ISwitchItemElement *switchItem,
        IDCompThumbnail *thumbnail,
        IUIAnimationStoryboardEventHandler2 *callback)
{
  HRESULT v7; // ebx
  unsigned int v8; // edx
  __int64 v9; // rdx
  HRESULT v10; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v7 = ((__int64 (__fastcall *)(ISwitchItemElement *, __int64))switchItem->SetComponentOpacity)(switchItem, 1LL);
  if ( v7 < 0 )
  {
    v8 = 67;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      v7);
    return (unsigned int)v7;
  }
  v7 = switchItem->AnimateComponent(switchItem, Chrome, TraceLogging|Telemetry|0x8, callback);
  if ( v7 < 0 )
  {
    v8 = 68;
    goto LABEL_3;
  }
  v7 = ((__int64 (__fastcall *)(IDCompThumbnail *, __int64, __int64, IUIAnimationStoryboardEventHandler2 *))thumbnail->SetOpacity)(
         thumbnail,
         v9,
         20LL,
         callback);
  if ( v7 < 0 )
  {
    v8 = 69;
    goto LABEL_3;
  }
  v10 = switchItem->AnimateComponent(switchItem, Thumbnail, (DCompThumbnailAnimation)21LL, callback);
  v7 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x46u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      v10);
  return (unsigned int)v7;
}
