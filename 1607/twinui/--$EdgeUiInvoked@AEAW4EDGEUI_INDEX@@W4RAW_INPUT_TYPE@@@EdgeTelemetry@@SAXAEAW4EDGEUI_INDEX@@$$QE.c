/*
 * XREFs of ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z @ 0x18000AFA0
 * Callers:
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18000BC6C (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x18034CF58 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 * Callees:
 *     ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z @ 0x18000A978 (-EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z.c)
 *     ?Instance@EdgeTelemetry@@KAPEAV1@XZ @ 0x18000B058 (-Instance@EdgeTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 */

void __fastcall EdgeTelemetry::EdgeUiInvoked<enum EDGEUI_INDEX &,enum RAW_INPUT_TYPE>(int *a1, int *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  EdgeTelemetry *v5; // rcx

  v4 = EdgeTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    EdgeTelemetry::Instance();
    EdgeTelemetry::EdgeUiInvoked_(v5, *a1, *a2);
  }
}
