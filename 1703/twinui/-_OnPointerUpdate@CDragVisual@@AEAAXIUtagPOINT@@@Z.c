/*
 * XREFs of ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z @ 0x1804941D4
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180494DE8 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?CalcTouchDragRect@@YAXAEBUtagPOINT@@PEAUtagRECT@@@Z @ 0x180491600 (-CalcTouchDragRect@@YAXAEBUtagPOINT@@PEAUtagRECT@@@Z.c)
 *     ?_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x180493B34 (-_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z.c)
 *     ?_OnPointerCaptureChanged@CDragVisual@@AEAAXI@Z @ 0x180494090 (-_OnPointerCaptureChanged@CDragVisual@@AEAAXI@Z.c)
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z @ 0x180494320 (-_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z.c)
 *     ?_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x1804943A8 (-_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z.c)
 */

void __fastcall CDragVisual::_OnPointerUpdate(CDragVisual *this, UINT32 pointerId, tagPOINT ptc)
{
  unsigned int pointerIdDown; // eax
  bool fDraggingTouch; // r14
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  int started; // eax
  Geometry::CRect rcDrag; // [rsp+20h] [rbp-31h] BYREF
  tagPOINTER_INFO info; // [rsp+30h] [rbp-21h] BYREF
  int y; // [rsp+CCh] [rbp+7Bh]

  y = ptc.y;
  pointerIdDown = this->_pointerIdDown;
  if ( pointerIdDown && pointerIdDown == pointerId )
  {
    fDraggingTouch = this->_fDraggingTouch;
    if ( !fDraggingTouch
      && GetPointerInfo(pointerId, (POINTER_INFO *)&info.frameId)
      && (info.ptPixelLocationRaw.x != this->_ptsHimetricLast.x || info.ptPixelLocationRaw.y != this->_ptsHimetricLast.y)
      && Geometry::CRect::Contains(&this->_rcThumbnail, &this->_ptcDown) )
    {
      *(_QWORD *)&rcDrag.right = 0LL;
      *(_QWORD *)&info.pointerType = 0LL;
      this->_ptsHimetricLast = (Geometry::CPoint)__PAIR64__(v8, v9);
      CalcTouchDragRect(&this->_ptsHimetricDown, (tagRECT *)&rcDrag.right);
      if ( !Geometry::CRect::Contains((Geometry::CRect *)&rcDrag.right, &info.ptPixelLocationRaw) )
        this->_fDraggingTouch = 1;
    }
    if ( this->_fDraggingTouch )
    {
      if ( !fDraggingTouch || this->_ptcLast.x != ptc.x || this->_ptcLast.y != y )
      {
        this->_ptcLast = (Geometry::CPoint)ptc;
        if ( fDraggingTouch )
          started = CDragVisual::_OnContinueDrag(this, pointerId, ptc);
        else
          started = CDragVisual::_OnStartDrag(this, pointerId, ptc);
        if ( started < 0 )
          CDragVisual::_OnPointerCaptureChanged(this, pointerId);
      }
    }
    else
    {
      CDragVisual::_OnPressDown(this, ptc);
    }
  }
}
