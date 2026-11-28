/*
 * XREFs of ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803AA8F0
 * Callers:
 *     ?ActivateInstance@?$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@Microsoft@@@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1803A7350 (-ActivateInstance@-$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNi.c)
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x180016034 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18008AF78 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___ @ 0x1803A5A4C (Windows--Internal--ComTaskPool--QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::_CreateObject(
        StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0> *this,
        IUnknown *ppvObject,
        const _GUID *pUnkOuter,
        void **riid)
{
  int CallingProcessId; // eax
  Windows::Internal::TaskApartment v7; // ecx
  unsigned int v8; // r8d
  int v9; // ebx
  StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::_CreateObject::__l11::<lambda_a4e116048591eb4bf1c48ebc3241e8c5> apartment; // [rsp+28h] [rbp-18h] BYREF
  IUnknown *hrLambda; // [rsp+68h] [rbp+28h] BYREF
  const _GUID *dwCallingContext; // [rsp+70h] [rbp+30h] BYREF
  CMarshaledInterface spMarshal; // [rsp+78h] [rbp+38h] BYREF

  dwCallingContext = pUnkOuter;
  hrLambda = ppvObject;
  *riid = 0LL;
  CallingProcessId = CallerIdentity::GetCallingProcessId(RCC_FAIL_IF_RUNTIMEBROKER, (unsigned int *)&dwCallingContext);
  v8 = (unsigned int)dwCallingContext | 0x40000000;
  LODWORD(dwCallingContext) = (unsigned int)dwCallingContext | 0x40000000;
  if ( CallingProcessId < 0 )
    v8 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  LODWORD(hrLambda) = 0;
  spMarshal._spMarshal.ptr_ = 0LL;
  apartment.__this = this;
  apartment.spMarshal = &spMarshal;
  apartment.hrLambda = (HRESULT *)&hrLambda;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___(
         v7,
         (Windows::Internal::TaskOptions)33,
         v8,
         &apartment);
  if ( v9 >= 0 )
  {
    v9 = (int)hrLambda;
    if ( (int)hrLambda >= 0 )
      v9 = CMarshaledInterface::_Unmarshal(&spMarshal, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, riid, 0);
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spMarshal);
  return (unsigned int)v9;
}
