/*
 * XREFs of ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180164BA4
 * Callers:
 *     ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x1801643E0 (-OnDone@COperationStatusTile@@UEAAXXZ.c)
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x180164920 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x180346C20 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x180349B30 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     ??0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z @ 0x18015FC20 (--0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z.c)
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x18015FC70 (-UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1801641EC (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180164AFC (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 *     ?_PutStateMachineOnHold@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180164C60 (-_PutStateMachineOnHold@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x180197040 (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_StartAnimation(__int64 a1, unsigned int a2)
{
  int started; // edi
  __int16 v5; // ax
  DirectUI::Element *v6; // rcx
  __int16 v7; // bp
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v9; // rdi
  struct DirectUI::ScrollViewer *v10; // rax
  DirectUI::BaseScrollViewer *v12; // [rsp+40h] [rbp+18h] BYREF

  started = COperationStatusTile::_PutStateMachineOnHold();
  if ( started >= 0 )
  {
    v5 = StrToID(L"eltScroll");
    v6 = *(DirectUI::Element **)(a1 + 152);
    v7 = v5;
    while ( 1 )
    {
      Parent = DirectUI::Element::GetParent(v6);
      v9 = Parent;
      if ( !Parent || DirectUI::Element::GetID(Parent) == v7 )
        break;
      v6 = v9;
    }
    v10 = (struct DirectUI::ScrollViewer *)element_cast<DirectUI::ScrollViewer>(v9);
    CScrollBarFlickerRemover::CScrollBarFlickerRemover((CScrollBarFlickerRemover *)&v12, v10);
    started = COperationStatusTile::_ExecuteStartAnimation(a1, a2);
    if ( started < 0 )
    {
      *(_BYTE *)(a1 + 528) = 0;
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(a1 + 208));
    }
    CScrollBarFlickerRemover::UpdateScrollBar(&v12);
  }
  return (unsigned int)started;
}
