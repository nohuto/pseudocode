/*
 * XREFs of ??$MakeAndInitialize@VAppResizeData@@V1@AEAPEAUIAppLayout@@@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeData@@AEAPEAUIAppLayout@@@Z @ 0x180471A14
 * Callers:
 *     ?AppResizeData_CreateInstance@@YAJPEAUIAppLayout@@AEBU_GUID@@PEAPEAX@Z @ 0x180471C7C (-AppResizeData_CreateInstance@@YAJPEAUIAppLayout@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6F04 (-InternalRelease@-$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180321B64 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouch.c)
 *     ??0AppResizeData@@QEAA@XZ @ 0x180471AC4 (--0AppResizeData@@QEAA@XZ.c)
 *     ?ComputeDropTargets@AppResizeData@@AEAAJXZ @ 0x180471D98 (-ComputeDropTargets@AppResizeData@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AppResizeData,AppResizeData,IAppLayout * &>(
        AppResizeData **ppvObject,
        IAppLayoutItem **arg1)
{
  AppResizeData *v4; // rax
  unsigned int v5; // ebx
  IAppLayoutItem *v6; // rdx
  __int64 v7; // rax
  AppResizeData *v8; // rdi
  HRESULT v9; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<AppResizeData> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (AppResizeData *)operator new(0x68uLL, &std::nothrow);
  if ( v4 )
  {
    AppResizeData::AppResizeData(v4);
    v6 = *arg1;
    v8 = (AppResizeData *)v7;
    object.ptr_ = (AppResizeData *)v7;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((Microsoft::WRL::ComPtr<IAppLayoutItem> *)(v7 + 32), v6);
    v9 = AppResizeData::ComputeDropTargets(v8);
    v5 = v9;
    if ( v9 >= 0 )
    {
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionListItem,Microsoft::WRL::Details::InterfaceList<IExtensionListItemInternal,Microsoft::WRL::Details::InterfaceList<IObjectWithPropertyStore,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v8);
      *ppvObject = v8;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x32u, "shell\\twinui\\tabletmode\\lib\\appresizedata.cpp", v9);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease(&object);
  return v5;
}
