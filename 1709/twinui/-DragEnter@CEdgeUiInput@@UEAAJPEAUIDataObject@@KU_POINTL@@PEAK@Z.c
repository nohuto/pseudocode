/*
 * XREFs of ?DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180235270
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x180235978 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::DragEnter(
        CEdgeUiInput *this,
        IDataObject *__formal,
        unsigned int a3,
        _POINTL ptl,
        unsigned int *pdwEffect)
{
  tagPOINT pt; // [rsp+30h] [rbp+8h] BYREF

  pt = (tagPOINT)ptl;
  ScreenToClient((HWND)this->_spSecondaryTouchInvoker.ptr_, &pt);
  CEdgeUiInput::_OnMouseMove((CEdgeUiInput *)((char *)this - 40), pt, 0, 0);
  *pdwEffect = 0;
  return 0LL;
}
