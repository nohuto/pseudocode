/*
 * XREFs of ?s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800357DC
 * Callers:
 *     ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x180036490 (-CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout.c)
 *     ?AddBuffer@CAppLayout@@UEAAJW4APP_LAYOUT_INSERT_LOCATION@@PEAUIAppLayoutItem@@PEAPEAU3@@Z @ 0x1804E3850 (-AddBuffer@CAppLayout@@UEAAJW4APP_LAYOUT_INSERT_LOCATION@@PEAUIAppLayoutItem@@PEAPEAU3@@Z.c)
 *     ?_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0@Z @ 0x1804E5958 (-_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18002F990 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIClassFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800363B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveShellComponent@@U-$InterfaceList@UIClassFact.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppLayoutItemInternal@@U?$InterfaceList@U?$ChainInterfaces@UIAppLayoutItemBuilder@@UIAppLayoutItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180036410 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAppLayoutItemInternal@@U-$InterfaceList@U-$Cha.c)
 *     ??0CAppLayoutItem@@QEAA@W4APP_LAYOUT_ITEM_TYPE@@PEAUtagRECT@@1@Z @ 0x180036774 (--0CAppLayoutItem@@QEAA@W4APP_LAYOUT_ITEM_TYPE@@PEAUtagRECT@@1@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutItem::s_CreateInstance_Buffer(const _GUID *riid, void **ppv)
{
  CAppLayoutItem *ptr; // rbx
  CAppLayoutItem *v5; // rax
  CAppLayoutItem *v6; // rax
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int v9; // edi
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<CAppLayoutItem> spLayoutItem; // [rsp+20h] [rbp-28h] BYREF
  Geometry::CRect rcEmpty; // [rsp+28h] [rbp-20h] BYREF

  *ppv = 0LL;
  ptr = 0LL;
  *(_QWORD *)&rcEmpty.left = 0LL;
  *(_QWORD *)&rcEmpty.right = 0LL;
  spLayoutItem.ptr_ = 0LL;
  v5 = (CAppLayoutItem *)operator new(0x78uLL, &std::nothrow);
  if ( v5
    && (CAppLayoutItem::CAppLayoutItem(v5, ALIT_BUFFER, &rcEmpty, &rcEmpty),
        Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&spLayoutItem, v6),
        (ptr = spLayoutItem.ptr_) != 0LL) )
  {
    QueryInterface = spLayoutItem.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    spLayoutItem.ptr_,
                    riid,
                    ppv);
    else
      Interface = QueryInterface(spLayoutItem.ptr_, riid, ppv);
    v9 = Interface;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( ptr )
  {
    Release = ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release(ptr);
  }
  return v9;
}
