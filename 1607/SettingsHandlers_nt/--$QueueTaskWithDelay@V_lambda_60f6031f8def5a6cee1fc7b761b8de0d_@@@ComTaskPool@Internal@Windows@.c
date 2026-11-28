/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_60f6031f8def5a6cee1fc7b761b8de0d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_60f6031f8def5a6cee1fc7b761b8de0d_@@@Z @ 0x1800C8E10
 * Callers:
 *     ?RecordBrightnessChangedTelemetryPoint@DisplayBrightness@DataModel@SystemSettings@@AEAAXH@Z @ 0x1800CA934 (-RecordBrightnessChangedTelemetryPoint@DisplayBrightness@DataModel@SystemSettings@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C24C0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_60f6031f8def5a6cee1fc7b761b8de0d_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_60f6031f8def5a6cee1fc7b761b8de0d_@@@Z @ 0x1800C8E78 (--$WrapWithTask@V_lambda_60f6031f8def5a6cee1fc7b761b8de0d_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_60f6031f8def5a6cee1fc7b761b8de0d_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v4 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_60f6031f8def5a6cee1fc7b761b8de0d_>(&v7, a4);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v4) = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0x1388u, v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (unsigned int)v4;
}
