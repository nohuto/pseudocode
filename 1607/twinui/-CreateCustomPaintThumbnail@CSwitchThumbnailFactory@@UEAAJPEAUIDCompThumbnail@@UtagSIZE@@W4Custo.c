/*
 * XREFs of ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ADA40
 * Callers:
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x180015038 (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x1800B1A50 (-v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A9EBC (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800ABA60 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AD0B0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AD180 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 *     ?_CreateVisual@CDCompCustomPaintThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@_N@Z @ 0x1800AEE68 (-_CreateVisual@CDCompCustomPaintThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@_N@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026D2E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@_ea_18026D2E0.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, struct IDCompThumbnailParent **),
        struct tagSIZE a3,
        char a4,
        __int64 a5,
        struct IDCompThumbnailParent *a6)
{
  struct IDCompThumbnailParent *v6; // rsi
  int v9; // eax
  int v10; // edi
  struct IDCompThumbnailParent *v11; // r14
  struct ISwitchThumbnailDeviceManager *v12; // r12
  CDCompAbstractThumbnail *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  struct IDCompositionDesktopDevice *v16; // rax
  void (__fastcall *v17)(__int64); // rax
  volatile int *v18; // rdx
  unsigned int (__fastcall *v19)(CDCompAbstractThumbnail *, volatile int *); // rax
  volatile int *v20; // rdx
  __int64 (__fastcall *v21)(__int64, __int64, struct IDCompThumbnailParent *); // rax
  int Interface; // eax
  void (*v23)(void); // rax
  CDCompAbstractThumbnail *v24; // rcx
  void (*v25)(void); // rax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-20h]
  CDCompAbstractThumbnail *v30; // [rsp+30h] [rbp-10h] BYREF
  __int64 v31; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  CDCompAbstractThumbnail *v33; // [rsp+88h] [rbp+48h]
  struct tagSIZE v34; // [rsp+90h] [rbp+50h] BYREF

  v34 = a3;
  v6 = a6;
  a6 = 0LL;
  *(_QWORD *)v6 = 0LL;
  if ( a2 )
  {
    v9 = (**a2)(a2, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, &a6);
    v10 = v9;
    if ( v9 < 0 )
    {
      v27 = (unsigned int)v9;
      v28 = 65LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)v27,
        v29);
      goto LABEL_22;
    }
    v11 = a6;
  }
  else
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 16));
    v11 = *(struct IDCompThumbnailParent **)(a1 + 16);
    a6 = v11;
  }
  v12 = *(struct ISwitchThumbnailDeviceManager **)(a1 + 32);
  *(_QWORD *)v6 = 0LL;
  v33 = 0LL;
  v31 = 0LL;
  v13 = (CDCompAbstractThumbnail *)operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v30 = v13;
  v14 = (__int64)v13;
  if ( v13 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail(v13);
    *(_DWORD *)(v15 + 572) = 1;
    *(_QWORD *)v15 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    *(_QWORD *)(v15 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
    *(_QWORD *)(v15 + 24) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    v30 = 0LL;
    *(_QWORD *)v14 = &CDCompCustomPaintThumbnail::`vftable';
    *(_QWORD *)(v14 + 16) = &CDCompCustomPaintThumbnail::`vftable'{for `IDCompThumbnail'};
    *(_QWORD *)(v14 + 24) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
    *(_QWORD *)(v14 + 576) = 0LL;
    *(struct tagSIZE *)(v14 + 584) = v34;
    v31 = v14;
    *(_BYTE *)(v14 + 424) = (unsigned __int8)(~a4 & 2) >> 1;
    v16 = (struct IDCompositionDesktopDevice *)(*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v12 + 80LL))(v12);
    v10 = CDCompCustomPaintThumbnail::_CreateVisual((CDCompCustomPaintThumbnail *)v14, v16, &v34, a4 & 1);
    if ( v10 < 0
      || (v10 = CDCompAbstractThumbnail::RuntimeClassInitialize(
                  (CDCompAbstractThumbnail *)v14,
                  &v34,
                  v11,
                  v12,
                  (struct ISwitchThumbnailFactory *)a1),
          v10 < 0) )
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    }
    else
    {
      v17 = *(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL);
      if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v14);
      else
        v17(v14);
      v33 = (CDCompAbstractThumbnail *)v14;
      v19 = *(unsigned int (__fastcall **)(CDCompAbstractThumbnail *, volatile int *))(*(_QWORD *)v14 + 16LL);
      if ( v19 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (CDCompAbstractThumbnail *)v14,
          v18);
      else
        ((void (__fastcall *)(__int64))v19)(v14);
      v10 = 0;
    }
    if ( v10 >= 0 )
    {
      v21 = **(__int64 (__fastcall ***)(__int64, __int64, struct IDCompThumbnailParent *))v33;
      if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      (__int64)v33,
                      a5,
                      v6);
      else
        Interface = v21((__int64)v33, a5, v6);
      v10 = Interface;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v10 = -2147024882;
  }
  if ( v33 )
  {
    v23 = *(void (**)(void))(*(_QWORD *)v33 + 16LL);
    if ( (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v33,
        v20);
    else
      v23();
  }
  if ( v10 < 0 )
  {
    v27 = (unsigned int)v10;
    v28 = 73LL;
    goto LABEL_36;
  }
LABEL_22:
  v24 = a6;
  if ( a6 )
  {
    a6 = 0LL;
    v25 = *(void (**)(void))(*(_QWORD *)v24 + 16LL);
    if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v24,
        v20);
    else
      v25();
  }
  return (unsigned int)v10;
}
