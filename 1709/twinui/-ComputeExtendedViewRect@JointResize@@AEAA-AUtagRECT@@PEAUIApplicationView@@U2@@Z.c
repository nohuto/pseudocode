/*
 * XREFs of ?ComputeExtendedViewRect@JointResize@@AEAA?AUtagRECT@@PEAUIApplicationView@@U2@@Z @ 0x1802A9B98
 * Callers:
 *     ?OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z @ 0x1802AA3F0 (-OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z.c)
 *     ?OnArrangedWindowSizeUpdated@JointResize@@UEAAXUtagRECT@@@Z @ 0x1802AA650 (-OnArrangedWindowSizeUpdated@JointResize@@UEAAXUtagRECT@@@Z.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

tagRECT *__fastcall JointResize::ComputeExtendedViewRect(
        JointResize *this,
        tagRECT *result,
        IApplicationView *view,
        const tagRECT *rect)
{
  HRESULT v6; // eax
  __int64 v7; // rbx
  HWND WindowForView; // rax
  tagRECT extendedRect; // [rsp+20h] [rbp-38h] BYREF
  tagRECT windowRect; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *result = *rect;
  v6 = view->GetExtendedFramePosition(view, &extendedRect);
  v7 = 0LL;
  if ( v6 >= 0 )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(view);
    if ( WindowForView && GetWindowRect(WindowForView, &windowRect) )
    {
      do
      {
        *(int *)((char *)&result->left + v7) += *(int *)((char *)&extendedRect.left + v7)
                                              - *(int *)((char *)&windowRect.left + v7);
        v7 += 4LL;
      }
      while ( v7 < 16 );
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x2C9u, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v6);
  }
  return result;
}
