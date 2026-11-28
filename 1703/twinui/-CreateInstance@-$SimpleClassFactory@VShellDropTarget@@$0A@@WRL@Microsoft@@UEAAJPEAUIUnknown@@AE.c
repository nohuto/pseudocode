/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VShellDropTarget@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B1E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIShellDropTarget@@U?$InterfaceList@UIDropOperationTargetPriv@@U?$InterfaceList@UIReentrancyModelProvider@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B23C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_1800B23C0.c)
 *     ??$MakeAndInitialize@VShellDropTarget@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B27E8 (--$MakeAndInitialize@VShellDropTarget@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<ShellDropTarget,0>::CreateInstance(
        Microsoft::WRL::SimpleClassFactory<ShellDropTarget,0> *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppvObject)
{
  int v6; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  Microsoft::WRL::ComPtr<IUnknown> unk; // [rsp+38h] [rbp+10h] BYREF

  *ppvObject = 0LL;
  if ( pUnkOuter )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    unk.ptr_ = 0LL;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<ShellDropTarget,IUnknown>(&unk.ptr_);
    if ( v6 >= 0 )
    {
      QueryInterface = unk.ptr_->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IShellDropTarget,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IShellDropTarget,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IShellDropTarget,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)unk.ptr_,
                      riid,
                      ppvObject);
      else
        Interface = QueryInterface(unk.ptr_, riid, ppvObject);
      v6 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&unk);
  }
  return (unsigned int)v6;
}
