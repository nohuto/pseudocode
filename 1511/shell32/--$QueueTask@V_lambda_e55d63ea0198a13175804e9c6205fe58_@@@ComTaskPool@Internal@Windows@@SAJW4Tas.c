/*
 * XREFs of ??$QueueTask@V_lambda_e55d63ea0198a13175804e9c6205fe58_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_e55d63ea0198a13175804e9c6205fe58_@@@Z @ 0x1805057F8
 * Callers:
 *     BroadcastNavPaneSettingChangeAsync @ 0x180505AFC (BroadcastNavPaneSettingChangeAsync.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CB854 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800E83C8 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_e55d63ea0198a13175804e9c6205fe58_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_e55d63ea0198a13175804e9c6205fe58_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_e55d63ea0198a13175804e9c6205fe58_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_e55d63ea0198a13175804e9c6205fe58_@@@Z @ 0x180505768 (--$Make@V-$CTaskWrapper@V_lambda_e55d63ea0198a13175804e9c6205fe58_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_e55d63ea0198a13175804e9c6205fe58_>(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4)
{
  struct Windows::Internal::IComPoolTask **v5; // rax
  struct Windows::Internal::IComPoolTask *v6; // rbx
  __int64 v7; // rsi
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  struct Windows::Internal::IComPoolTask *v11; // [rsp+38h] [rbp-10h] BYREF

  v5 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e55d63ea0198a13175804e9c6205fe58_>,_lambda_e55d63ea0198a13175804e9c6205fe58_ const &>(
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
  v8 = Windows::Internal::ComTaskPool::RunTask(1u, 2, a3, 0, v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v11);
  return v8;
}
