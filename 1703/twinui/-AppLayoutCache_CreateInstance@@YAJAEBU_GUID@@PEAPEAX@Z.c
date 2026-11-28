/*
 * XREFs of ?AppLayoutCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800358D4
 * Callers:
 *     ?RuntimeClassInitialize@TabletModePositioner@@QEAAJXZ @ 0x18007B0C0 (-RuntimeClassInitialize@TabletModePositioner@@QEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VAppLayoutCache@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppLayoutCache@@@Z @ 0x18003595C (--$MakeAndInitialize@VAppLayoutCache@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppLayoutCache@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAppLayoutCache@@@WRL@Microsoft@@IEAAKXZ @ 0x1800359DC (-InternalRelease@-$ComPtr@VAppLayoutCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIAppLayoutCacheInternal@@U?$InterfaceList@UIAppLayoutCache@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180035A20 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_180035A20.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppLayoutCache_CreateInstance(const _GUID *ppv, void **riid)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT (__fastcall *QueryInterface)(IObjectWithSite *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<AppLayoutCache> cachedLayout; // [rsp+30h] [rbp+8h] BYREF

  *riid = 0LL;
  cachedLayout.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<AppLayoutCache>::InternalRelease(&cachedLayout);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<AppLayoutCache,AppLayoutCache>(&cachedLayout.ptr_);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x43u,
      "shell\\twinui\\tabletmode\\lib\\applayoutcache.cpp",
      v3);
  }
  else
  {
    QueryInterface = cachedLayout.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IAppLayoutCacheInternal,Microsoft::WRL::Details::InterfaceList<IAppLayoutCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IAppLayoutCacheInternal,Microsoft::WRL::Details::InterfaceList<IAppLayoutCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    cachedLayout.ptr_,
                    &GUID_35f2929a_cf19_47c0_9235_6ba0c9a32e25,
                    riid);
    else
      Interface = QueryInterface(cachedLayout.ptr_, &GUID_35f2929a_cf19_47c0_9235_6ba0c9a32e25, riid);
    v4 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x44u, "shell\\twinui\\tabletmode\\lib\\applayoutcache.cpp", Interface);
  }
  Microsoft::WRL::ComPtr<AppLayoutCache>::InternalRelease(&cachedLayout);
  return v4;
}
