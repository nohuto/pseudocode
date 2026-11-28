/*
 * XREFs of ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180185B8C
 * Callers:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180009A74 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180009F18 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180087AC0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x180252778 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x180252878 (-_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x180252C30 (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x180009C4C (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 */

void __fastcall CEdgeUiInput::_SetInputObservation(CEdgeUiInput *this, bool fObserve)
{
  CEdgeUiInput::_RegisterRawInput(this, fObserve);
  if ( !fObserve )
  {
    if ( !this->_nInputSampleTimerId )
      return;
    KillTimer(this->_hwnd, 1uLL);
    this->_nInputSampleTimerId = 0LL;
LABEL_6:
    if ( !fObserve )
      return;
    goto LABEL_7;
  }
  if ( !this->_nInputSampleTimerId )
  {
    this->_nInputSampleTimerId = SetTimer(this->_hwnd, 1uLL, 0xC8u, 0LL);
    goto LABEL_6;
  }
LABEL_7:
  this->_fTurnOffObservationOnLeave = 0;
  this->_ptLastLocation.y = 0x80000000;
  this->_ptLastLocation.x = 0x80000000;
  GetAsyncKeyState(1);
  GetAsyncKeyState(2);
  GetAsyncKeyState(4);
}
