/*
 * XREFs of ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6D30
 * Callers:
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x1800DE9A0 (-v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ.c)
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E15F0 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800E3C28 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800E5590 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E61E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E62B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801862E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@_ea_1801862E0.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
        CSwitchThumbnailFactory *this,
        IDCompThumbnail *pParentVisual,
        tagSIZE size,
        CustomPaintThumbnailFlags flags,
        const _GUID *riid,
        void **ppv)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **v6; // r14
  char v7; // si
  HRESULT v10; // eax
  HRESULT v11; // esi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // r15
  ISwitchThumbnailDeviceManager *v13; // r12
  CDCompAbstractThumbnail *v14; // rax
  CDCompAbstractThumbnail *v15; // rbx
  __int64 v16; // rcx
  ISwitchThumbnailDeviceManager v17; // rax
  bool v18; // cf
  unsigned int v19; // esi
  unsigned int (__fastcall *AddRef)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  unsigned int (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **); // rax
  HRESULT Interface; // eax
  void (*v24)(void); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v25; // rcx
  void (*v26)(void); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v28; // [rsp+40h] [rbp-30h]
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v29; // [rsp+48h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v30; // [rsp+50h] [rbp-20h] BYREF
  ISwitchThumbnailDeviceManager *v31; // [rsp+58h] [rbp-18h]
  __int64 v32; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+A8h] [rbp+38h]
  Microsoft::WRL::ComPtr<IDCompThumbnailParent> spParent; // [rsp+B8h] [rbp+48h] BYREF
  tagSIZE v35; // [rsp+C0h] [rbp+50h] BYREF
  CustomPaintThumbnailFlags v36; // [rsp+C8h] [rbp+58h]

  v36 = flags;
  v35 = size;
  v6 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)ppv;
  spParent.ptr_ = 0LL;
  v7 = flags;
  *ppv = 0LL;
  if ( pParentVisual )
  {
    v10 = pParentVisual->QueryInterface(pParentVisual, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, (void **)&spParent);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x41u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v10);
      goto LABEL_27;
    }
    ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spParent.ptr_;
    v7 = v36;
  }
  else
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spVisualRoot);
    ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_spVisualRoot.ptr_;
    spParent.ptr_ = ptr;
  }
  v13 = this->_spDeviceManager.ptr_;
  *v6 = 0LL;
  v28 = 0LL;
  v30.ptr_ = 0LL;
  v31 = v13;
  v14 = (CDCompAbstractThumbnail *)operator new(0x250uLL, &std::nothrow);
  v29.buffer_ = v14;
  v15 = v14;
  if ( v14 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail(v14);
    *(_DWORD *)(v16 + 572) = 1;
    *(_QWORD *)v16 = CSolidColorThumbnail::`vftable';
    *(_QWORD *)(v16 + 16) = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
    *(_QWORD *)(v16 + 24) = CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    v29.buffer_ = 0LL;
    v15->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailParent,Microsoft::WRL::Details::Nil>,1,0>::IDCompThumbnailParent::IUnknown::__vftable = (CDCompAbstractThumbnail_vtbl *)CDCompCustomPaintThumbnail::`vftable';
    v15->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::IDCompThumbnail::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *)CDCompCustomPaintThumbnail::`vftable'{for `IDCompThumbnail'};
    v15->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>::IDCompThumbnailChild::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
    v15[1]._spVisual.ptr_ = 0LL;
    v15->_fMaintainAspectRatio = (~v7 & 2) != 0;
    LODWORD(ppv) = v7 & 1;
    v15[1].Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::IDCompThumbnail::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *)size;
    v17.__vftable = v13->__vftable;
    v30.ptr_ = (ITaskService *)v15;
    v32 = (__int64)v17.GetDevice(v13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v15->_spThumbnailVisual);
    v11 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IDCompositionVisual2> *))(*(_QWORD *)v32 + 48LL))(
            v32,
            &v15->_spThumbnailVisual);
    if ( v11 >= 0 )
    {
      v18 = (_BYTE)ppv != 0;
      LOBYTE(ppv) = -(char)ppv;
      v19 = v18 ? 1 : 3;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v15[1]._spVisual);
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, unsigned int, Microsoft::WRL::ComPtr<IDCompositionVisual2> *))(*(_QWORD *)v32 + 64LL))(
              v32,
              (unsigned int)size.cx,
              (unsigned int)v35.cy,
              87LL,
              v19,
              &v15[1]._spVisual);
      if ( v11 >= 0 )
        v11 = v15->_spThumbnailVisual.ptr_->SetContent(v15->_spThumbnailVisual.ptr_, v15[1]._spVisual.ptr_);
      v13 = v31;
    }
    if ( v11 < 0
      || (v11 = CDCompAbstractThumbnail::RuntimeClassInitialize(v15, (Geometry::CSize *)&v35, ptr, v13, this), v11 < 0) )
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    }
    else
    {
      AddRef = (unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v15->AddRef;
      if ( AddRef == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v15);
      else
        AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v15);
      v28 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v15;
      Release = (unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v15->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v15);
      else
        Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v15);
      v11 = 0;
    }
    if ( v11 >= 0 )
    {
      QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **))v28->QueryInterface;
      if ( QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v28,
                      riid,
                      v6);
      else
        Interface = QueryInterface(v28, riid, v6);
      v11 = Interface;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v11 = -2147024882;
  }
  if ( v28 )
  {
    v24 = (void (*)(void))v28->Release;
    if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v28);
    else
      v24();
  }
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x49u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      v11);
LABEL_27:
  v25 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spParent.ptr_;
  if ( spParent.ptr_ )
  {
    spParent.ptr_ = 0LL;
    v26 = (void (*)(void))v25->Release;
    if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v25);
    else
      v26();
  }
  return (unsigned int)v11;
}
