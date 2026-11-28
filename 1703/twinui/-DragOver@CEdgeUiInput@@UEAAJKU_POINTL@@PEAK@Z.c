/*
 * XREFs of ?DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z @ 0x180252170
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x180252960 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::DragOver(
        CEdgeUiInput *this,
        unsigned int __formal,
        _POINTL ptl,
        unsigned int *pdwEffect)
{
  tagPOINT pt; // [rsp+30h] [rbp+8h] BYREF

  pt = (tagPOINT)ptl;
  ScreenToClient((HWND)this->_spMouseInvoker.ptr_, &pt);
  CEdgeUiInput::_OnMouseMove((CEdgeUiInput *)((char *)this - 32), pt, 0, 0);
  *pdwEffect = 0;
  return 0LL;
}
