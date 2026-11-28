/*
 * XREFs of ?PrepReusedThumbnail@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@@Z @ 0x180334E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewDismissalAnimationCoordinator::PrepReusedThumbnail(
        MultitaskingViewDismissalAnimationCoordinator *this,
        ISwitchItemElement *switchItem,
        IDCompThumbnail *thumbnail)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = ((__int64 (__fastcall *)(IDCompThumbnail *, ISwitchItemElement *, _QWORD, _QWORD))thumbnail->SetOpacity)(
         thumbnail,
         switchItem,
         0LL,
         0LL);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x37u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
      v3);
  return v4;
}
