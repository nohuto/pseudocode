/*
 * XREFs of ??$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z @ 0x18056A878
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x18056B220 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@MTCUITelemetry@@KAPEAV1@XZ @ 0x180568078 (-Instance@MTCUITelemetry@@KAPEAV1@XZ.c)
 */

ULONGLONG __fastcall MTCUITelemetry::MTCUIShown<unsigned long &>(int *a1)
{
  wil::TraceLoggingProvider *v2; // rax
  ULONGLONG result; // rax
  int v4; // edi
  struct MTCUITelemetry *v5; // rbx

  v2 = MTCUITelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v2);
  if ( (_BYTE)result )
  {
    v4 = *a1;
    v5 = MTCUITelemetry::Instance();
    result = GetTickCount64();
    *((_QWORD *)v5 + 12) = result;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    *((_QWORD *)v5 + 10) = 0LL;
    *((_DWORD *)v5 + 22) = v4;
  }
  return result;
}
