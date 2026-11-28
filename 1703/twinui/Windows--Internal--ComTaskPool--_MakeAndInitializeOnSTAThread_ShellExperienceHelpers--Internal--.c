/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_faea6b891c660376365fea88cb2b00b4___ @ 0x1802FFCA0
 * Callers:
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x180307B80 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_a72e40c3b62a9566694cdca9c19318e7___ @ 0x1802FF5F4 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_a72e40c3b62a9566694cdca9c19318e7___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_faea6b891c660376365fea88cb2b00b4___(
        HRESULT dwCallingContext,
        unsigned int ppInterface,
        ShellExperienceHelpers::Internal::IProxyModalWindow **lambda,
        const Windows::Internal::ComTaskPool::MakeAndInitializeOnDedicatedSTAThread::__l2::<lambda_faea6b891c660376365fea88cb2b00b4> *options)
{
  bool v7; // al
  int v8; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v9; // rax
  int v10; // ebx
  AgileGitPtr spGitPtr; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread::__l2::<lambda_a72e40c3b62a9566694cdca9c19318e7> v14; // [rsp+40h] [rbp-20h] BYREF
  HRESULT hrLambda; // [rsp+90h] [rbp+30h] BYREF
  _APTTYPE type; // [rsp+A0h] [rbp+40h] BYREF
  _APTTYPEQUALIFIER qualifier; // [rsp+A8h] [rbp+48h] BYREF

  hrLambda = dwCallingContext;
  v13 = -2LL;
  *lambda = 0LL;
  v7 = CoGetApartmentType(&type, &qualifier) >= 0 && (type == APTTYPE_STA || type == APTTYPE_MAINSTA);
  v8 = v7 ? 0x20 : 0;
  hrLambda = 0;
  spGitPtr._spAgileReference.ptr_ = 0LL;
  v14.lambda = options;
  v14.spGitPtr = &spGitPtr;
  v14.hrLambda = &hrLambda;
  v9 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_a72e40c3b62a9566694cdca9c19318e7___(
         (Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&type,
         &v14);
  v10 = Windows::Internal::ComTaskPool::RunTask(
          STA,
          (Windows::Internal::TaskOptions)(v8 + 33),
          ppInterface,
          0,
          v9->ptr_,
          0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&type);
  if ( v10 >= 0 )
  {
    v10 = hrLambda;
    if ( hrLambda >= 0 )
      v10 = AgileGitPtr::CopyLocal(&spGitPtr, &GUID_33e498d0_c6e3_4330_b342_f28c0853aae2, (void **)lambda);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGitPtr);
  return (unsigned int)v10;
}
