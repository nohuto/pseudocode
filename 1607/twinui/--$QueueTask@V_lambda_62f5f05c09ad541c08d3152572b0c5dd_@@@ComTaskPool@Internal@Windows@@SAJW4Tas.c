/*
 * XREFs of ??$QueueTask@V_lambda_62f5f05c09ad541c08d3152572b0c5dd_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_62f5f05c09ad541c08d3152572b0c5dd_@@@Z @ 0x18056C364
 * Callers:
 *     ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18056E8C0 (-s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_62f5f05c09ad541c08d3152572b0c5dd_@@@ComTaskPool@Internal@Windows@@V_lambda_62f5f05c09ad541c08d3152572b0c5dd_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_62f5f05c09ad541c08d3152572b0c5dd_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_62f5f05c09ad541c08d3152572b0c5dd_@@@Z @ 0x18056C090 (--$Make@V-$CTaskWrapper@V_lambda_62f5f05c09ad541c08d3152572b0c5dd_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_62f5f05c09ad541c08d3152572b0c5dd_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _BYTE *a4)
{
  char **v5; // rax
  char *v6; // rbx
  __int64 v7; // rcx
  unsigned __int32 v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  char *v11; // [rsp+38h] [rbp-10h] BYREF

  v5 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_62f5f05c09ad541c08d3152572b0c5dd_>,_lambda_62f5f05c09ad541c08d3152572b0c5dd_>(
                  &v10,
                  a4);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v10;
  v11 = v6;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = Windows::Internal::ComTaskPool::RunTask(0, 2u, a3, 0, (__int64)v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v8;
}
