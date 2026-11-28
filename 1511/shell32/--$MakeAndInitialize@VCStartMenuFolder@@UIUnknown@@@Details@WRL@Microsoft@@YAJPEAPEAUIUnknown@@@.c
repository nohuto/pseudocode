/*
 * XREFs of ??$MakeAndInitialize@VCStartMenuFolder@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18059D490
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCStartMenuFolder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18059E4E0 (-CreateInstance@-$SimpleClassFactory@VCStartMenuFolder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802218CC (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIUpdateIDList@@UIThumbnailHandlerFactory@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@U?$InterfaceList@V?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@U?$InterfaceList@UIAliasedNamespace@@U?$InterfaceList@UIObjectWithBackReferences@@U?$InterfaceList@UISetWrapperFolder@@U?$InterfaceList@UIFolderWithGrepConfiguration@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIUpdateIDList@@UIThumbnailHandlerFactory@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@U?$InterfaceList@V?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@U?$InterfaceList@UIAliasedNamespace@@U?$InterfaceList@UIObjectWithBackReferences@@U?$InterfaceList@UISetWrapperFolder@@U?$InterfaceList@UIFolderWithGrepConfiguration@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18059D180 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIShellFolder2@@UIShel_ea_18059D180.c)
 *     ??0CStartMenuFolder@@QEAA@XZ @ 0x18059D828 (--0CStartMenuFolder@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolder@@@Z @ 0x18059DBA8 (-Attach@-$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolder@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x18059EB30 (-InternalRelease@-$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStartMenuFolder,IUnknown>(_QWORD *a1)
{
  void *v2; // rax
  CStartMenuFolder *v3; // rax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v3 = CStartMenuFolder::CStartMenuFolder((CStartMenuFolder *)v2);
    Microsoft::WRL::ComPtr<CStartMenuFolder>::Attach(&v6, v3);
    v7 = 0LL;
    v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IUpdateIDList,IThumbnailHandlerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>,Microsoft::WRL::Details::InterfaceList<IAliasedNamespace,Microsoft::WRL::Details::InterfaceList<IObjectWithBackReferences,Microsoft::WRL::Details::InterfaceList<ISetWrapperFolder,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           v6,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v7);
  Microsoft::WRL::ComPtr<CStartMenuFolder>::InternalRelease(&v6);
  return v4;
}
