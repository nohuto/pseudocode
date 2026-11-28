/*
 * XREFs of ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180009E80
 * Callers:
 *     ?BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z @ 0x180008E00 (-BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z.c)
 * Callees:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180009F18 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::SimulateEdgeInput(CEdgeUiInput *this, IImmersiveApplication *pApp)
{
  tagPOINT *p_ptDragStart; // rdi
  unsigned int v4; // edx
  EDGEUI_CORNEROREDGE v5; // ebx
  unsigned __int64 nTemporaryDisableTimerId; // r8
  tagRECT window; // [rsp+38h] [rbp-20h] BYREF

  p_ptDragStart = &this[-1]._ptDragStart;
  v4 = -2147467259;
  v5 = s_rgCornerMap[SLODWORD(this->_spHint.ptr_)];
  if ( LODWORD(this->_spHint.ptr_) == 3 )
  {
    v5 = EUICNR_BOTTOM;
  }
  else if ( p_ptDragStart[15].x == 2 )
  {
    v5 = EUICNR_TOP;
  }
  if ( v5 != EUICNR_UNKNOWN && !*(_QWORD *)&this->_fMouseHintActive )
  {
    if ( pApp )
    {
      pApp->GetRect(pApp, &window);
      nTemporaryDisableTimerId = *(_QWORD *)&window.left;
    }
    else
    {
      nTemporaryDisableTimerId = this->_nTemporaryDisableTimerId;
    }
    return (unsigned int)CEdgeUiInput::_MouseMoveToCornerOrEdge(
                           (CEdgeUiInput *)p_ptDragStart,
                           v5,
                           (tagPOINT)nTemporaryDisableTimerId,
                           1,
                           1,
                           1);
  }
  return v4;
}
