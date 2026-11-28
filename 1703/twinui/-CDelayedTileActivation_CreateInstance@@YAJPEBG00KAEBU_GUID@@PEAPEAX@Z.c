/*
 * XREFs of ?CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z @ 0x18002F720
 * Callers:
 *     ?_PackageActivationArguments@CSwitchController@@AEAAJPEBG00K_NPEAPEAUIDelayedAppActivation@@@Z @ 0x180089EF8 (-_PackageActivationArguments@CSwitchController@@AEAAJPEBG00K_NPEAPEAUIDelayedAppActivation@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEBG11AEAK@Z @ 0x18002F7BC (--$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAK@Details@WRL@Microsoft.c)
 *     ?InternalRelease@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F954 (-InternalRelease@-$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDelayedActivationBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002FA30 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCDelayedActivationBase@@VNil@Details@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelayedTileActivation_CreateInstance(
        wchar_t *pszAppId,
        wchar_t *pszArguments,
        wchar_t *pszNotificationTargetId,
        unsigned int dwActivateOptions,
        const _GUID *ppv,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *spTileActivation)
{
  void **v6; // rdi
  int v7; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  wchar_t *arg1; // [rsp+50h] [rbp+20h] BYREF
  wchar_t *arg2; // [rsp+58h] [rbp+28h] BYREF
  wchar_t *arg3; // [rsp+60h] [rbp+30h] BYREF
  unsigned int arg4; // [rsp+68h] [rbp+38h] BYREF

  arg4 = dwActivateOptions;
  arg3 = pszNotificationTargetId;
  arg2 = pszArguments;
  arg1 = pszAppId;
  v6 = (void **)&spTileActivation->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,0,1>::CDelayedActivationBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDelayedAppActivation,IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivation,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable;
  spTileActivation = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease((Microsoft::WRL::ComPtr<CDelayedTileActivation> *)&spTileActivation);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CDelayedTileActivation,CDelayedTileActivation,unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned long &>(
         (CDelayedTileActivation **)&spTileActivation,
         (const wchar_t **)&arg1,
         (const wchar_t **)&arg2,
         (const wchar_t **)&arg3,
         &arg4);
  if ( v7 >= 0 )
  {
    QueryInterface = spTileActivation->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    spTileActivation,
                    &GUID_688a9333_462e_4715_9651_62bb62432419,
                    v6);
    else
      Interface = QueryInterface(spTileActivation, &GUID_688a9333_462e_4715_9651_62bb62432419, v6);
    v7 = Interface;
  }
  Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease((Microsoft::WRL::ComPtr<CDelayedTileActivation> *)&spTileActivation);
  return (unsigned int)v7;
}
