/*
 * XREFs of ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1802ED860
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x1802ED9D4 (-_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 *     ?_SendMotionDetected@CMouseGestureProvider@@AEAAXMM@Z @ 0x1802EDA88 (-_SendMotionDetected@CMouseGestureProvider@@AEAAXMM@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1804A9268 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1804A93AC (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseDrag(CMouseGestureProvider *this, DirectUI::MouseEvent *pEvent)
{
  DirectUI::Element *peTarget; // rcx
  struct DirectUI::Element *v5; // rdx
  DirectUI::Element *pAttachedElement; // rcx
  __m128i v7; // xmm2
  float y; // xmm3_4
  bool fHandled; // [rsp+50h] [rbp+20h] BYREF
  Geometry::CPoint ptScreenLocation; // [rsp+60h] [rbp+30h] BYREF
  Geometry::CPoint ptCurrentContactPositionWithinElement; // [rsp+68h] [rbp+38h] BYREF

  if ( this->_fMouseDown && DUI_GetElementRootHWND(pEvent->peTarget, (HWND__ **)&fHandled) >= 0 )
  {
    peTarget = pEvent->peTarget;
    ptScreenLocation.x = 0;
    ptScreenLocation.y = 0;
    DUI_GetMouseEventAbsolutePos(peTarget, &pEvent->ptClientPxl, &ptScreenLocation);
    if ( !this->_fStartedMouseDrag
      && (this->_fStartNextRearrangeImmediately
       || (int)abs32(ptScreenLocation.x - this->_ptAbsoluteFirstContactOrigin.x) > CMouseGestureProvider::s_uMinimumMouseDrag
       || (int)abs32(ptScreenLocation.y - this->_ptAbsoluteFirstContactOrigin.y) > CMouseGestureProvider::s_uMinimumMouseDrag) )
    {
      v5 = pEvent->peTarget;
      pAttachedElement = this->_pAttachedElement;
      ptCurrentContactPositionWithinElement.x = 0;
      ptCurrentContactPositionWithinElement.y = 0;
      DirectUI::Element::MapElementPoint(
        pAttachedElement,
        v5,
        &pEvent->ptClientPxl,
        &ptCurrentContactPositionWithinElement);
      v7 = _mm_cvtsi32_si128(ptCurrentContactPositionWithinElement.x);
      y = (float)ptCurrentContactPositionWithinElement.y;
      this->_fStartedMouseDrag = 1;
      CMouseGestureProvider::_SendGestureDetected(
        this,
        GPG_REARRANGE_START_MOUSE,
        _mm_cvtepi32_ps(v7).m128_f32[0],
        y,
        &fHandled);
    }
    CMouseGestureProvider::_SendMotionDetected(this, (float)ptScreenLocation.x, (float)ptScreenLocation.y);
  }
  return 0LL;
}
