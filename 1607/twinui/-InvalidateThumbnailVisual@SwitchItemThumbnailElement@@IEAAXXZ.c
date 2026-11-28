/*
 * XREFs of ?InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ @ 0x180012D58
 * Callers:
 *     ?ThumbnailSizeChanged@SwitchItemThumbnailElement@@UEAAXPEAX@Z @ 0x180012D00 (-ThumbnailSizeChanged@SwitchItemThumbnailElement@@UEAAXPEAX@Z.c)
 *     ?Run@?$ObservablePropertyCallback@V_lambda_3d6638088535fad8bc54773006e1fbb5_@@@@UEAAXXZ @ 0x180435FB0 (-Run@-$ObservablePropertyCallback@V_lambda_3d6638088535fad8bc54773006e1fbb5_@@@@UEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z @ 0x180011D00 (-SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A30A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitas.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SwitchItemThumbnailElement::InvalidateThumbnailVisual(SwitchItemThumbnailElement *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, CSwitchItemElement **); // rcx
  __int64 (__fastcall *v3)(_QWORD, GUID *, CSwitchItemElement **); // rax
  int v4; // eax
  _QWORD *v5; // rax
  void (__fastcall *v6)(struct tagSIZE *, const struct tagSIZE *); // rax
  __int64 v7; // rdx
  int v8[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  CSwitchItemElement *v10; // [rsp+40h] [rbp+10h] BYREF
  struct tagSIZE v11; // [rsp+48h] [rbp+18h] BYREF
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF

  v10 = 0LL;
  v11.cx = 0;
  v11.cy = 0;
  if ( !*((_QWORD *)this + 9) )
    goto LABEL_9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, CSwitchItemElement **))*((_QWORD *)this + 9);
  v3 = **v2;
  if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v4 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           v2,
           &GUID_201ffda2_74a1_4fc8_a4a6_a65a1636d3fe,
           &v10);
  else
    v4 = v3(v2, &GUID_201ffda2_74a1_4fc8_a4a6_a65a1636d3fe, &v10);
  if ( v4 < 0 )
  {
    v7 = 344LL;
LABEL_14:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
      (const char *)(unsigned int)v4,
      v8[0]);
    goto LABEL_9;
  }
  v5 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 69) + 40LL))(*((_QWORD *)this + 69));
  v4 = DwmpQueryWindowThumbnailSourceSize(*v5, 0LL, &v11);
  if ( v4 < 0 )
  {
    v7 = 345LL;
    goto LABEL_14;
  }
  v12 = *((_QWORD *)this + 27);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v8, &v12, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 71);
  v6 = *(void (__fastcall **)(struct tagSIZE *, const struct tagSIZE *))(*(_QWORD *)v10 + 80LL);
  if ( v6 == CSwitchItemElement::SetThumbnailSourceSize )
    CSwitchItemElement::SetThumbnailSourceSize((struct tagSIZE *)v10, &v11);
  else
    v6((struct tagSIZE *)v10, &v11);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v8);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
}
