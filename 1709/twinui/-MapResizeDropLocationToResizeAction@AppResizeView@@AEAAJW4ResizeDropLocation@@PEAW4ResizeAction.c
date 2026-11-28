/*
 * XREFs of ?MapResizeDropLocationToResizeAction@AppResizeView@@AEAAJW4ResizeDropLocation@@PEAW4ResizeAction@@@Z @ 0x1804328B0
 * Callers:
 *     ?QueryResizeApps@AppResizeView@@AEAAJW4ResizeDropLocation@@AEBUCPoint@Geometry@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180432A98 (-QueryResizeApps@AppResizeView@@AEAAJW4ResizeDropLocation@@AEBUCPoint@Geometry@@PEAPEAUIAppLayou.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x1804336F0 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppResizeView::MapResizeDropLocationToResizeAction(
        AppResizeView *this,
        ResizeDropLocation location,
        ResizeAction *action)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *action = VariableResize;
  if ( location == Invalid )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x242u, "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", -2147024809);
    return 2147942487LL;
  }
  if ( location == Launcher )
  {
    *action = EvictLeftItem;
    return 0LL;
  }
  v4 = location - 1;
  if ( !v4 )
  {
    *action = LeftMinWidthMagnet;
    return 0LL;
  }
  v5 = v4 - 1;
  if ( !v5 )
    goto LABEL_13;
  v6 = v5 - 1;
  if ( !v6 )
  {
    *action = MiddleMagnet;
    return 0LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
    goto LABEL_13;
  v8 = v7 - 1;
  if ( !v8 )
  {
    *action = RightMinWidthMagnet;
    return 0LL;
  }
  if ( v8 != 1 )
  {
LABEL_13:
    *action = VariableResize;
    return 0LL;
  }
  *action = EvictRightItem;
  return 0LL;
}
