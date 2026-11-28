/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_@@@Z @ 0x1800CF788
 * Callers:
 *     ?SetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800D0810 (-SetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C5B40 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_@@@Z @ 0x1800CF83C (--$WrapWithTask@V_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = a3;
  v5 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_>(&v8, a4);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v5) = Windows::Internal::ComTaskPool::RunTask(0, 0, CurrentThreadId, a2, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v5;
}
