/*
 * XREFs of ??$PTPGestureActionCompleted@AEAI@MultitaskingViewTelemetry@@SAXAEAI@Z @ 0x1804251D0
 * Callers:
 *     ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAHIH@Z @ 0x180425204 (-PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAHIH@Z.c)
 *     ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAJIJ@Z @ 0x18042522C (-PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAJIJ@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x18013BF0C (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ?PTPGestureActionCompleted_@MultitaskingViewTelemetry@@QEBAXI@Z @ 0x180425254 (-PTPGestureActionCompleted_@MultitaskingViewTelemetry@@QEBAXI@Z.c)
 */

void __fastcall MultitaskingViewTelemetry::PTPGestureActionCompleted<unsigned int &>(unsigned int *a1)
{
  wil::TraceLoggingProvider *v2; // rax
  MultitaskingViewTelemetry *v3; // rcx

  v2 = MultitaskingViewTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v2) )
  {
    MultitaskingViewTelemetry::Instance();
    MultitaskingViewTelemetry::PTPGestureActionCompleted_(v3, *a1);
  }
}
