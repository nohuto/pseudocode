/*
 * XREFs of _lambda_fa45a4df32bd88ff3a35d8002f4f9476_::_helper_func_cdecl_ @ 0x1800B8D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WrapWithTask@V_lambda_c021418d13719a9bae121101a017eb93_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_c021418d13719a9bae121101a017eb93_@@@Z @ 0x1800BAC94 (--$WrapWithTask@V_lambda_c021418d13719a9bae121101a017eb93_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C5B40 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_fa45a4df32bd88ff3a35d8002f4f9476_::_helper_func_cdecl_(void *a1)
{
  __int64 v1; // rbx
  DWORD CurrentThreadId; // eax
  int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_c021418d13719a9bae121101a017eb93_>(&v5);
  CurrentThreadId = GetCurrentThreadId();
  v3 = Windows::Internal::ComTaskPool::RunTask(0LL, 0LL, CurrentThreadId, 0LL, v1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2843LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)(unsigned int)v3);
}
