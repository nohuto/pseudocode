/*
 * XREFs of ??$QueueTask@V_lambda_9b8099ae386c0de5e21722d2ded2d16e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_9b8099ae386c0de5e21722d2ded2d16e_@@@Z @ 0x180394EA8
 * Callers:
 *     ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180395EC0 (-Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CB854 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800E83C8 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_9b8099ae386c0de5e21722d2ded2d16e_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_9b8099ae386c0de5e21722d2ded2d16e_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_9b8099ae386c0de5e21722d2ded2d16e_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_9b8099ae386c0de5e21722d2ded2d16e_@@@Z @ 0x180394E10 (--$Make@V-$CTaskWrapper@V_lambda_9b8099ae386c0de5e21722d2ded2d16e_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_9b8099ae386c0de5e21722d2ded2d16e_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct AgileGitPtr *a4)
{
  struct Windows::Internal::IComPoolTask **v4; // rax
  struct Windows::Internal::IComPoolTask *v5; // rbx
  __int64 v6; // rsi
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  struct Windows::Internal::IComPoolTask *v10; // [rsp+38h] [rbp-10h] BYREF

  v4 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9b8099ae386c0de5e21722d2ded2d16e_>,_lambda_9b8099ae386c0de5e21722d2ded2d16e_ const &>(
                                                    &v9,
                                                    a4);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v9;
  v10 = v5;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = Windows::Internal::ComTaskPool::RunTask(1u, 4, 0, 0, v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v10);
  return v7;
}
