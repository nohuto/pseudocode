/*
 * XREFs of ?DragData_CreateInstance@@YAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags@WindowArrangementViewDragData@@AEBU_GUID@@PEAPEAX@Z @ 0x18046F5F0
 * Callers:
 *     ?InitDragData@WindowArrangementView@@AEAAJXZ @ 0x18046803C (-InitDragData@WindowArrangementView@@AEAAJXZ.c)
 *     ?InitView@WindowArrangementView@@AEAAJXZ @ 0x18046864C (-InitView@WindowArrangementView@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009D410 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?InternalRelease@?$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6F04 (-InternalRelease@-$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VDragData@@V1@AEAPEAUIUnknown@@AEAPEAUIAppLayout@@AEAPEAUIApplicationView@@AEAW4DragDataFlags@WindowArrangementViewDragData@@@Details@WRL@Microsoft@@YAJPEAPEAVDragData@@AEAPEAUIUnknown@@AEAPEAUIAppLayout@@AEAPEAUIApplicationView@@AEAW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x18046F330 (--$MakeAndInitialize@VDragData@@V1@AEAPEAUIUnknown@@AEAPEAUIAppLayout@@AEAPEAUIApplicationView@@.c)
 */

__int64 __fastcall DragData_CreateInstance(
        IUnknown *site,
        IAppLayout *appLayout,
        IApplicationView *dragView,
        WindowArrangementViewDragData::DragDataFlags flags,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> **ppv)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> **v6; // rdi
  HRESULT v7; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v9; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *v10; // r9
  const _GUID *v11; // r10
  const _GUID *v12; // r10
  const _GUID *v13; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *v14; // r9
  void *retaddr; // [rsp+48h] [rbp+18h]
  IUnknown *arg1; // [rsp+50h] [rbp+20h] BYREF
  IAppLayout *arg2; // [rsp+58h] [rbp+28h] BYREF
  IApplicationView *arg3; // [rsp+60h] [rbp+30h] BYREF
  WindowArrangementViewDragData::DragDataFlags arg4; // [rsp+68h] [rbp+38h] BYREF

  arg4 = flags;
  arg3 = dragView;
  arg2 = appLayout;
  arg1 = site;
  v6 = ppv;
  ppv = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease((Microsoft::WRL::ComPtr<AppResizeData> *)&ppv);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<DragData,DragData,IUnknown * &,IAppLayout * &,IApplicationView * &,enum WindowArrangementViewDragData::DragDataFlags &>(
         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionListItem,Microsoft::WRL::Details::InterfaceList<IExtensionListItemInternal,Microsoft::WRL::Details::InterfaceList<IObjectWithPropertyStore,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&ppv,
         &arg1,
         &arg2,
         &arg3,
         &arg4);
  CanCastTo = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x1DAu, "shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v7);
    goto LABEL_13;
  }
  v9 = riid;
  *v6 = 0LL;
  if ( InlineIsEqualGUID(v9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v6 = v10;
    v10->AddRef(v10);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  v10,
                  v11,
                  v6,
                  (bool *)v10);
    if ( CanCastTo >= 0 )
    {
LABEL_8:
      (*v6)->AddRef(*v6);
      goto LABEL_11;
    }
    if ( InlineIsEqualGUID(v12, &GUID_b5c79aaf_cbb3_4765_befd_5e2ef070c692)
      || InlineIsEqualGUID(v13, &GUID_37174fc0_9131_4a7e_a52f_f91d0258105f) )
    {
      *v6 = v14;
      CanCastTo = 0;
      goto LABEL_8;
    }
    CanCastTo = -2147467262;
  }
LABEL_11:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x1DBu, "shell\\twinui\\tabletmode\\lib\\dragdata.cpp", CanCastTo);
LABEL_13:
  Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease((Microsoft::WRL::ComPtr<AppResizeData> *)&ppv);
  return (unsigned int)CanCastTo;
}
