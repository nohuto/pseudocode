/*
 * XREFs of ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18000F35C
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180012F60 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 * Callees:
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x180044570 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z @ 0x1802758F4 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z.c)
 */

void __fastcall CDCompAbstractThumbnail::_SetFrameSize(CDCompAbstractThumbnail *this)
{
  __int64 v2; // rdx
  char *v3; // rbx

  v2 = *((_QWORD *)this + 4);
  if ( *((_QWORD *)this + 60) )
  {
    DCompThumbnailFrame::SetSize((char *)this + 304, v2);
    DCompThumbnailFrame::SetSize((char *)this + 184, *((_QWORD *)this + 4));
  }
  else
  {
    v3 = (char *)this + 544;
    DCompThumbnailFrame::SetSize((char *)this + 304, v2, (char *)this + 544);
    DCompThumbnailFrame::SetSize((char *)this + 184, *((_QWORD *)this + 4), v3);
  }
}
