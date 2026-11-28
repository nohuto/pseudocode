/*
 * XREFs of ??$QueueTask@V_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@Z @ 0x18059D518
 * Callers:
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800A4060 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CB854 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800E83C8 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@Z @ 0x18059D2FC (--$Make@V-$CTaskWrapper@V_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_be307b5a9b4edca672deeea37ca3aef7_>(
        __int64 a1,
        _DWORD *a2)
{
  struct Windows::Internal::IComPoolTask **v2; // rax
  struct Windows::Internal::IComPoolTask *v3; // rbx
  __int64 v4; // rsi
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  struct Windows::Internal::IComPoolTask *v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_be307b5a9b4edca672deeea37ca3aef7_>,_lambda_be307b5a9b4edca672deeea37ca3aef7_ const &>(
                                                    &v8,
                                                    a2);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v8;
  v9 = v3;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v9);
  return v6;
}
