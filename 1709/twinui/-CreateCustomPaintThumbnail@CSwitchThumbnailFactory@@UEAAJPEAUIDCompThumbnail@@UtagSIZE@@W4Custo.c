/*
 * XREFs of ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CA280
 * Callers:
 *     ?_CreateLabel@CSwitchItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x1800C4BD4 (-_CreateLabel@CSwitchItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?_CreateBackground@CGlyphButtonElement@@AEAAJAEBUCSize@Geometry@@@Z @ 0x1800D9ED4 (-_CreateBackground@CGlyphButtonElement@@AEAAJAEBUCSize@Geometry@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009FA10 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThu.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800C7220 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800C8410 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C99B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C9A80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
        CSwitchThumbnailFactory *this,
        IDCompThumbnail *pParentVisual,
        tagSIZE size,
        CustomPaintThumbnailFlags flags,
        const _GUID *riid,
        void **ppv)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **v6; // r14
  char v7; // si
  HRESULT v10; // eax
  HRESULT v11; // esi
  IDCompThumbnailParent *ptr; // r15
  ISwitchThumbnailDeviceManager *v13; // r12
  CDCompAbstractThumbnail *v14; // rax
  CDCompAbstractThumbnail *v15; // rbx
  __int64 v16; // rcx
  bool v17; // cf
  unsigned int v18; // esi
  __int64 (__fastcall *AddRef)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *); // rax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *); // rax
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **); // rax
  HRESULT Interface; // eax
  void (*v23)(void); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *v24; // rcx
  void (*v25)(void); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *v27; // [rsp+40h] [rbp-30h]
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v28; // [rsp+48h] [rbp-28h] BYREF
  ISwitchThumbnailDeviceManager *v29; // [rsp+50h] [rbp-20h]
  __int64 v30; // [rsp+58h] [rbp-18h]
  Microsoft::WRL::ComPtr<ITaskService> v31; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  Microsoft::WRL::ComPtr<IDCompThumbnailParent> spParent; // [rsp+B8h] [rbp+48h] BYREF
  tagSIZE v34; // [rsp+C0h] [rbp+50h] BYREF
  CustomPaintThumbnailFlags v35; // [rsp+C8h] [rbp+58h]

  v35 = flags;
  v34 = size;
  v6 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **)ppv;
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
    ptr = spParent.ptr_;
    v7 = v35;
  }
  else
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spVisualRoot);
    ptr = this->_spVisualRoot.ptr_;
    spParent.ptr_ = ptr;
  }
  v13 = this->_spDeviceManager.ptr_;
  *v6 = 0LL;
  v27 = 0LL;
  v29 = v13;
  v14 = (CDCompAbstractThumbnail *)operator new(0x260uLL, &std::nothrow);
  v28.buffer_ = v14;
  v15 = v14;
  if ( v14 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail(v14);
    *(_DWORD *)(v16 + 588) = 1;
    *(_QWORD *)v16 = CSolidColorThumbnail::`vftable';
    *(_QWORD *)(v16 + 24) = CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *(_QWORD *)(v16 + 32) = CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    v28.buffer_ = 0LL;
    v15->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailParent>::IDCompThumbnailParent::IUnknown::__vftable = (CDCompAbstractThumbnail_vtbl *)CDCompCustomPaintThumbnail::`vftable';
    v31.ptr_ = (ITaskService *)v15;
    v15->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>_vtbl *)CDCompCustomPaintThumbnail::`vftable'{for `IDCompThumbnail'};
    v15->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>::IDCompThumbnailChild::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>_vtbl *)CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    *(_QWORD *)&v15[1].gap8 = 0LL;
    v15[1]._spVisual.ptr_ = (IDCompositionVisual2 *)size;
    v15->_fMaintainAspectRatio = (v7 & 2) == 0;
    LODWORD(ppv) = v7 & 1;
    v30 = (__int64)v13->GetDevice(v13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v15->_spThumbnailVisual);
    v11 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IDCompositionVisual2> *))(*(_QWORD *)v30 + 48LL))(
            v30,
            &v15->_spThumbnailVisual);
    if ( v11 >= 0 )
    {
      v17 = (_BYTE)ppv != 0;
      LOBYTE(ppv) = -(char)ppv;
      v18 = v17 ? 1 : 3;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v15[1].gap8);
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, unsigned int, _BYTE *))(*(_QWORD *)v30 + 64LL))(
              v30,
              (unsigned int)size.cx,
              (unsigned int)v34.cy,
              87LL,
              v18,
              &v15[1].gap8);
      if ( v11 >= 0 )
        v11 = v15->_spThumbnailVisual.ptr_->SetContent(v15->_spThumbnailVisual.ptr_, *(IUnknown **)&v15[1].gap8);
      v13 = v29;
    }
    if ( v11 < 0
      || (v11 = CDCompAbstractThumbnail::RuntimeClassInitialize(v15, (Geometry::CSize *)&v34, ptr, v13, this), v11 < 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v28);
    }
    else
    {
      AddRef = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *))v15->AddRef;
      if ( AddRef == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)v15);
      else
        AddRef((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)v15);
      v27 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)v15;
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *))v15->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)v15);
      else
        Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)v15);
      v11 = 0;
    }
    if ( v11 >= 0 )
    {
      QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **))v27->QueryInterface;
      if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::QueryInterface(
                      v27,
                      riid,
                      v6);
      else
        Interface = QueryInterface(v27, riid, v6);
      v11 = Interface;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v28);
    v11 = -2147024882;
  }
  if ( v27 )
  {
    v23 = (void (*)(void))v27->Release;
    if ( (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v27);
    else
      v23();
  }
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x49u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      v11);
LABEL_27:
  v24 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)spParent.ptr_;
  if ( spParent.ptr_ )
  {
    spParent.ptr_ = 0LL;
    v25 = (void (*)(void))v24->Release;
    if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v24);
    else
      v25();
  }
  return (unsigned int)v11;
}
