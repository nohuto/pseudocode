/*
 * XREFs of ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAJIJ@Z @ 0x18042522C
 * Callers:
 *     _lambda_fa79608a397d8a5b877981e9d27363e7_::operator() @ 0x180423D50 (_lambda_fa79608a397d8a5b877981e9d27363e7_--operator().c)
 * Callees:
 *     ??$PTPGestureActionCompleted@AEAI@MultitaskingViewTelemetry@@SAXAEAI@Z @ 0x1804251D0 (--$PTPGestureActionCompleted@AEAI@MultitaskingViewTelemetry@@SAXAEAI@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
        MultitaskingViewGestureTelemetry *this,
        int a2)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = (unsigned int)this;
  if ( a2 >= 0 )
    MultitaskingViewTelemetry::PTPGestureActionCompleted<unsigned int &>(&v4);
  return (unsigned int)a2;
}
