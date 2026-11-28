/*
 * XREFs of ?GetExternalWindowAlignmentWithRect@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@SAJAEBUtagRECT@@PEAUHWND__@@PEAW4Alignment@2@@Z @ 0x1802BE948
 * Callers:
 *     ?CheckBorderWindowAlignment@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@CAJUtagRECT@@PEAUHWND__@@W4BorderWindowAlignment@12@PEAW4Alignment@2@@Z @ 0x1802BE200 (-CheckBorderWindowAlignment@-$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@Applicatio.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::GetExternalWindowAlignmentWithRect(
        RECT *lprcSrc1,
        HWND hWnd,
        _DWORD *a3)
{
  const char *v5; // r9
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0;
  if ( !GetWindowRect(hWnd, &Rect) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5E,
             (__int64)"shell\\twinui\\appviewmanager\\lib\\ToolWindowGatherer.h",
             v5);
  if ( IntersectRect(&rcDst, lprcSrc1, &Rect) )
  {
    *a3 = 0;
  }
  else if ( Rect.left > lprcSrc1->left || Rect.right < lprcSrc1->right )
  {
    if ( Rect.top <= lprcSrc1->top && Rect.bottom >= lprcSrc1->bottom )
    {
      if ( Rect.left == lprcSrc1->right )
      {
        *a3 = 2;
      }
      else if ( Rect.right == lprcSrc1->left )
      {
        *a3 = 1;
      }
    }
  }
  else if ( Rect.top == lprcSrc1->bottom )
  {
    *a3 = 8;
  }
  else if ( Rect.bottom == lprcSrc1->top )
  {
    *a3 = 4;
  }
  return 0LL;
}
