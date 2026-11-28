/*
 * XREFs of ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x180250D5C
 * Callers:
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1802507A0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z @ 0x18024F450 (--$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QE.c)
 *     ??$EdgeUiTouchInvoked@AEAW4EDGEUI_INDEX@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@@Z @ 0x18024F52C (--$EdgeUiTouchInvoked@AEAW4EDGEUI_INDEX@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_AcquireTouchInvokerForEdge(
        CEdgeUiManager *this,
        EDGEUI_INDEX edgeIndex,
        IEdgeUiTouchInvocation **ppInvoker)
{
  __int64 v4; // rbx
  EDGEUI_INDEX v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = edgeIndex;
  *ppInvoker = 0LL;
  v4 = edgeIndex;
  v8 = 4;
  EdgeTelemetry::EdgeUiInvoked<enum EDGEUI_INDEX &,enum RAW_INPUT_TYPE>(&v7, (RAW_INPUT_TYPE *)&v8);
  EdgeTelemetry::EdgeUiTouchInvoked<enum EDGEUI_INDEX &>(&v7);
  return CEdgeUiManager::_AcquireInvokerForComponent(
           this,
           s_rgComponentMapForTouch[v4],
           &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef,
           (void **)ppInvoker);
}
