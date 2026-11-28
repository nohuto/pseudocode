/*
 * XREFs of _lambda_57ade1aee51d935054daca13dfcc7423_::_lambda_invoker_cdecl_ @ 0x1800B7830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WrapWithTask@V_lambda_9e3f49d45e92f3a35ac669b2eb704da8_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_9e3f49d45e92f3a35ac669b2eb704da8_@@@Z @ 0x1800B8A64 (--$WrapWithTask@V_lambda_9e3f49d45e92f3a35ac669b2eb704da8_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C24C0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_57ade1aee51d935054daca13dfcc7423_::_lambda_invoker_cdecl_(void *a1)
{
  __int64 v1; // rbx
  DWORD CurrentThreadId; // eax
  int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_9e3f49d45e92f3a35ac669b2eb704da8_>(&v5);
  CurrentThreadId = GetCurrentThreadId();
  v3 = Windows::Internal::ComTaskPool::RunTask(0LL, 0LL, CurrentThreadId, 0LL, v1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x912,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)(unsigned int)v3);
}
