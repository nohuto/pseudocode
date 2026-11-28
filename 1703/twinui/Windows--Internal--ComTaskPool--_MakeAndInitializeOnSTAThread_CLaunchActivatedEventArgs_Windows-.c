/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_a12138ce69fb1c8e0e7d21482d4e0404___ @ 0x18002EFC4
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002EE70 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_5d878536394a9e5d6c15e6b3f5940618___ @ 0x18002F3CC (Windows--Internal--ComTaskPool--WrapWithTask__lambda_5d878536394a9e5d6c15e6b3f5940618___.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_a12138ce69fb1c8e0e7d21482d4e0404___(
        _APTTYPE ppInterface,
        HRESULT lambda,
        Windows::ApplicationModel::Activation::IActivatedEventArgs **options,
        const Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_a12138ce69fb1c8e0e7d21482d4e0404> *dwCallingContext)
{
  bool v6; // al
  int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v8; // rax
  HRESULT v9; // ebx
  Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread::__l2::<lambda_5d878536394a9e5d6c15e6b3f5940618> v11; // [rsp+38h] [rbp-20h] BYREF
  _APTTYPE type; // [rsp+80h] [rbp+28h] BYREF
  HRESULT hrLambda; // [rsp+88h] [rbp+30h] BYREF
  _APTTYPEQUALIFIER qualifier; // [rsp+90h] [rbp+38h] BYREF
  AgileGitPtr spGitPtr; // [rsp+98h] [rbp+40h] BYREF

  hrLambda = lambda;
  type = ppInterface;
  *options = 0LL;
  v6 = CoGetApartmentType(&type, &qualifier) >= 0 && (type == APTTYPE_STA || type == APTTYPE_MAINSTA);
  v7 = v6 ? 0x20 : 0;
  hrLambda = 0;
  spGitPtr._spAgileReference.ptr_ = 0LL;
  v11.lambda = dwCallingContext;
  v11.spGitPtr = &spGitPtr;
  v11.hrLambda = &hrLambda;
  v8 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_5d878536394a9e5d6c15e6b3f5940618___(
         (Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&qualifier,
         &v11);
  v9 = Windows::Internal::ComTaskPool::RunTask(STA, (Windows::Internal::TaskOptions)(v7 + 33), 0, 0, v8->ptr_, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&qualifier);
  if ( v9 >= 0 )
  {
    v9 = hrLambda;
    if ( hrLambda >= 0 )
      v9 = AgileGitPtr::CopyLocal(&spGitPtr, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, (void **)options);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGitPtr);
  return (unsigned int)v9;
}
