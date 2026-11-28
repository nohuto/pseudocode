/*
 * XREFs of ?CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z @ 0x180026F14
 * Callers:
 *     ?_PackageActivationArguments@CSwitchController@@AEAAJPEBG00K_NPEAPEAUIDelayedAppActivation@@@Z @ 0x1800242B0 (-_PackageActivationArguments@CSwitchController@@AEAAJPEBG00K_NPEAPEAUIDelayedAppActivation@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEBG11AEAK@Z @ 0x180026FB0 (--$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAK@Details@WRL@Microsoft.c)
 *     ?InternalRelease@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ @ 0x180027144 (-InternalRelease@-$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDelayedActivationBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800271E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDelayedA.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelayedTileActivation_CreateInstance(
        wchar_t *pszAppId,
        wchar_t *pszArguments,
        wchar_t *pszNotificationTargetId,
        unsigned int dwActivateOptions,
        const _GUID *ppv,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDelayedActivationBase> *spTileActivation)
{
  void **v6; // rdi
  int v7; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  wchar_t *v11; // [rsp+50h] [rbp+20h] BYREF
  wchar_t *v12; // [rsp+58h] [rbp+28h] BYREF
  wchar_t *v13; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+38h] BYREF

  v14 = dwActivateOptions;
  v13 = pszNotificationTargetId;
  v12 = pszArguments;
  v11 = pszAppId;
  v6 = (void **)&spTileActivation->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDelayedActivationBase>::CDelayedActivationBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDelayedAppActivation,IDelayedAppActivationPriv>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IDelayedAppActivation,IDelayedAppActivationPriv>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable;
  spTileActivation = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease((Microsoft::WRL::ComPtr<CDelayedTileActivation> *)&spTileActivation);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CDelayedTileActivation,CDelayedTileActivation,unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned long &>(
         (CDelayedTileActivation **)&spTileActivation,
         (const wchar_t **)&v11,
         (const wchar_t **)&v12,
         (const wchar_t **)&v13,
         &v14);
  if ( v7 >= 0 )
  {
    QueryInterface = spTileActivation->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDelayedActivationBase>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDelayedActivationBase>::QueryInterface(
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
