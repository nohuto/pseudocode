/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KKPEAPEAUIUnknown@@$$QEAV_lambda_cd5018f713367e2d1063c7188c1889b0_@@@Z @ 0x1800D4784
 * Callers:
 *     ?SetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800D5BD0 (-SetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C24C0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_cd5018f713367e2d1063c7188c1889b0_@@@Z @ 0x1800D4828 (--$WrapWithTask@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_cd5018f713367e2d1063c7188c1889b0_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD *v8; // rax
  unsigned int v9; // ebx

  v8 = (_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_cd5018f713367e2d1063c7188c1889b0_>(&a5, a6);
  v9 = Windows::Internal::ComTaskPool::RunTask(0, 0, a3, a4, *v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
  return v9;
}
