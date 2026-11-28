/*
 * XREFs of ?DragData_CreateInstance@@YAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags@WindowArrangementViewDragData@@AEBU_GUID@@PEAPEAX@Z @ 0x180435D70
 * Callers:
 *     ?InitDragData@WindowArrangementView@@AEAAJXZ @ 0x18042E674 (-InitDragData@WindowArrangementView@@AEAAJXZ.c)
 *     ?InitView@WindowArrangementView@@AEAAJXZ @ 0x18042EC84 (-InitView@WindowArrangementView@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180239640 (-InternalRelease@-$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIPlaceModeData@@UIDragData@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIPlaceModeData@@UIDragData@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1804359F0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_1804359F0.c)
 *     ??$MakeAndInitialize@VDragData@@V1@AEAPEAUIUnknown@@AEAPEAUIAppLayout@@AEAPEAUIApplicationView@@AEAW4DragDataFlags@WindowArrangementViewDragData@@@Details@WRL@Microsoft@@YAJPEAPEAVDragData@@AEAPEAUIUnknown@@AEAPEAUIAppLayout@@AEAPEAUIApplicationView@@AEAW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x180435AAC (--$MakeAndInitialize@VDragData@@V1@AEAPEAUIUnknown@@AEAPEAUIAppLayout@@AEAPEAUIApplicationView@@.c)
 */

__int64 __fastcall DragData_CreateInstance(
        IUnknown *site,
        IAppLayout *appLayout,
        IApplicationView *dragView,
        WindowArrangementViewDragData::DragDataFlags flags,
        const _GUID *riid,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IPlaceModeData,IDragData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *ppv)
{
  void **v6; // rdi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  IUnknown *v12; // [rsp+50h] [rbp+20h] BYREF
  IAppLayout *v13; // [rsp+58h] [rbp+28h] BYREF
  IApplicationView *v14; // [rsp+60h] [rbp+30h] BYREF
  WindowArrangementViewDragData::DragDataFlags v15; // [rsp+68h] [rbp+38h] BYREF

  v15 = flags;
  v14 = dragView;
  v13 = appLayout;
  v12 = site;
  v6 = (void **)&ppv->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IPlaceModeData,IDragData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable;
  ppv = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease((Microsoft::WRL::ComPtr<AppResizeData> *)&ppv);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<DragData,DragData,IUnknown * &,IAppLayout * &,IApplicationView * &,enum WindowArrangementViewDragData::DragDataFlags &>(
         (DragData **)&ppv,
         &v12,
         &v13,
         &v14,
         &v15);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IPlaceModeData,IDragData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>(
           ppv,
           riid,
           v6);
    v8 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x1DBu, "shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x1DAu, "shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v7);
  }
  Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease((Microsoft::WRL::ComPtr<AppResizeData> *)&ppv);
  return v8;
}
