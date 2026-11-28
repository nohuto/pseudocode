/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIComponentUIPluginInternal@@U?$InterfaceList@UIComponentUIPlugin@@U?$InterfaceList@UIRetrieveViewCUIEventHandle@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A62B8
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIComponentUIPluginInternal@@U?$InterfaceList@UIComponentUIPlugin@@U?$InterfaceList@UIRetrieveViewCUIEventHandle@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A61F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_1800A61F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IComponentUIPluginInternal,Microsoft::WRL::Details::InterfaceList<IComponentUIPlugin,Microsoft::WRL::Details::InterfaceList<IRetrieveViewCUIEventHandle,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IComponentUIPluginInternal,Microsoft::WRL::Details::InterfaceList<IComponentUIPlugin,Microsoft::WRL::Details::InterfaceList<IRetrieveViewCUIEventHandle,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,1,0> *this,
        const _GUID *riid,
        Microsoft::WRL::FtmBase **ppv,
        bool *a4)
{
  if ( riid->Data1 != -724964083
    || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_d4c9ed0d_84ed_470e_9687_b8f511207ee2.Data2
    || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_d4c9ed0d_84ed_470e_9687_b8f511207ee2.Data4
    || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_d4c9ed0d_84ed_470e_9687_b8f511207ee2.Data4[4] )
  {
    this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IComponentUIPluginInternal,Microsoft::WRL::Details::InterfaceList<IComponentUIPlugin,Microsoft::WRL::Details::InterfaceList<IRetrieveViewCUIEventHandle,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,1,0> *)((char *)this + 8);
    if ( riid->Data1 != -1626381326
      || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_9f0f63f2_6657_4dfd_92ae_ef7abc80fddd.Data2
      || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_9f0f63f2_6657_4dfd_92ae_ef7abc80fddd.Data4
      || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_9f0f63f2_6657_4dfd_92ae_ef7abc80fddd.Data4[4] )
    {
      this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IComponentUIPluginInternal,Microsoft::WRL::Details::InterfaceList<IComponentUIPlugin,Microsoft::WRL::Details::InterfaceList<IRetrieveViewCUIEventHandle,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,1,0> *)((char *)this + 8);
      if ( riid->Data1 != -970459716
        || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_c627f5bc_391f_403b_9af5_7f749012fddb.Data2
        || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_c627f5bc_391f_403b_9af5_7f749012fddb.Data4
        || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_c627f5bc_391f_403b_9af5_7f749012fddb.Data4[4] )
      {
        return Microsoft::WRL::FtmBase::CanCastTo(
                 (Microsoft::WRL::FtmBase *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IComponentUIPlugin,Microsoft::WRL::Details::InterfaceList<IRetrieveViewCUIEventHandle,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>,
                 riid,
                 ppv);
      }
    }
  }
  *ppv = (Microsoft::WRL::FtmBase *)this;
  return 0LL;
}
