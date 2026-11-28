/*
 * XREFs of ?AppLayoutCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18018C894
 * Callers:
 *     ?RuntimeClassInitialize@TabletModePositioner@@QEAAJXZ @ 0x18006C9BC (-RuntimeClassInitialize@TabletModePositioner@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VAppLayoutCache@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppLayoutCache@@@Z @ 0x18018C924 (--$MakeAndInitialize@VAppLayoutCache@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppLayoutCache@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAppLayoutCache@@@WRL@Microsoft@@IEAAKXZ @ 0x18018C9A8 (-InternalRelease@-$ComPtr@VAppLayoutCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIAppLayoutCacheInternal@@U?$InterfaceList@UIAppLayoutCache@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18018C9F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_18018C9F0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppLayoutCache_CreateInstance(const struct _GUID *a1, void **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(_QWORD, GUID *, void **); // rax
  int Interface; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, GUID *, void **); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<AppLayoutCache>::InternalRelease(&v11);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<AppLayoutCache,AppLayoutCache>(&v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = (unsigned int)v3;
    v9 = 67LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\tabletmode\\lib\\applayoutcache.cpp",
      (const char *)v8);
    goto LABEL_5;
  }
  v5 = **v11;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IAppLayoutCacheInternal,Microsoft::WRL::Details::InterfaceList<IAppLayoutCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IAppLayoutCacheInternal,Microsoft::WRL::Details::InterfaceList<IAppLayoutCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v11,
                  &GUID_35f2929a_cf19_47c0_9235_6ba0c9a32e25,
                  a2);
  else
    Interface = v5(v11, &GUID_35f2929a_cf19_47c0_9235_6ba0c9a32e25, a2);
  v4 = Interface;
  if ( Interface < 0 )
  {
    v8 = (unsigned int)Interface;
    v9 = 68LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<AppLayoutCache>::InternalRelease(&v11);
  return v4;
}
