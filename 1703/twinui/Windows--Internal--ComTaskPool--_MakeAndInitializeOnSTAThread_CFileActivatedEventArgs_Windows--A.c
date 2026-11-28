/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CFileActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_0f019ea8ed54d5abedb416214c35a9fa___ @ 0x1801E7784
 * Callers:
 *     ?_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@@Z @ 0x1801EA384 (-_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Ac.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6ac639ae016e0f993ac0707da28f173f___ @ 0x1801E754C (Windows--Internal--ComTaskPool--QueueTask__lambda_6ac639ae016e0f993ac0707da28f173f___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CFileActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_0f019ea8ed54d5abedb416214c35a9fa___(
        _APTTYPE ppInterface,
        HRESULT lambda,
        Windows::ApplicationModel::Activation::IActivatedEventArgs **options,
        const Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_0f019ea8ed54d5abedb416214c35a9fa> *dwCallingContext)
{
  Windows::Internal::TaskOptions v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  unsigned int v8; // r8d
  int v9; // ebx
  _QWORD optionsa[4]; // [rsp+20h] [rbp-20h] BYREF
  _APTTYPE type; // [rsp+60h] [rbp+20h] BYREF
  HRESULT hrLambda; // [rsp+68h] [rbp+28h] BYREF
  _APTTYPEQUALIFIER qualifier; // [rsp+70h] [rbp+30h] BYREF
  AgileGitPtr spGitPtr; // [rsp+78h] [rbp+38h] BYREF

  hrLambda = lambda;
  type = ppInterface;
  *options = 0LL;
  CoGetApartmentType(&type, &qualifier);
  hrLambda = 0;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spGitPtr);
  optionsa[0] = dwCallingContext;
  optionsa[1] = &spGitPtr;
  optionsa[2] = &hrLambda;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_6ac639ae016e0f993ac0707da28f173f___(
         v7,
         v6,
         v8,
         (Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread::__l2::<lambda_6ac639ae016e0f993ac0707da28f173f> *)optionsa);
  if ( v9 >= 0 )
  {
    v9 = hrLambda;
    if ( hrLambda >= 0 )
      v9 = AgileGitPtr::CopyLocal(&spGitPtr, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, (void **)options);
  }
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)&spGitPtr);
  return (unsigned int)v9;
}
