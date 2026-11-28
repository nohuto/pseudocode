/*
 * XREFs of ?GetDesiredApplicationRect@CFrameApplicationPresentation@@UEAAJPEAUtagRECT@@@Z @ 0x1800BBC60
 * Callers:
 *     ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ @ 0x1800B8BF8 (-OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ.c)
 *     ?UpdateWindowsWithNewInfo@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4UPDATE_APP_RESULT@2@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z @ 0x1800B9EDC (-UpdateWindowsWithNewInfo@CImmersiveWindowCollection@CImmersiveApp@@QEAA-AW4UPDATE_APP_RESULT@2@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFrameApplicationPresentation::GetDesiredApplicationRect(
        CFrameApplicationPresentation *this,
        struct tagRECT *a2)
{
  *a2 = *(struct tagRECT *)((char *)this + 88);
  return IsRectEmpty(a2) ? 0x80070490 : 0;
}
