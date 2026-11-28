/*
 * XREFs of ??$QueueTask@V_lambda_f624ee5e13ce1d64015797b4acf68dae_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_f624ee5e13ce1d64015797b4acf68dae_@@@Z @ 0x180592B34
 * Callers:
 *     ?EdpUtilQueryPolicyWorkAroundBug4153781@EdpHelpers@@YAJPEAUHWND__@@PEBG1111@Z @ 0x1805930F0 (-EdpUtilQueryPolicyWorkAroundBug4153781@EdpHelpers@@YAJPEAUHWND__@@PEBG1111@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CB854 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800E83C8 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_f624ee5e13ce1d64015797b4acf68dae_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_f624ee5e13ce1d64015797b4acf68dae_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_f624ee5e13ce1d64015797b4acf68dae_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_f624ee5e13ce1d64015797b4acf68dae_@@@Z @ 0x180592A88 (--$Make@V-$CTaskWrapper@V_lambda_f624ee5e13ce1d64015797b4acf68dae_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_f624ee5e13ce1d64015797b4acf68dae_>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  struct Windows::Internal::IComPoolTask **v5; // rax
  struct Windows::Internal::IComPoolTask *v6; // rbx
  __int64 v7; // rsi
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  struct Windows::Internal::IComPoolTask *v11; // [rsp+38h] [rbp-10h] BYREF

  v5 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f624ee5e13ce1d64015797b4acf68dae_>,_lambda_f624ee5e13ce1d64015797b4acf68dae_ const &>(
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
  v8 = Windows::Internal::ComTaskPool::RunTask(1u, 64, a3, 0, v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v11);
  return v8;
}
