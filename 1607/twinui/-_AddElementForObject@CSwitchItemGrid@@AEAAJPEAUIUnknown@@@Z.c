/*
 * XREFs of ?_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z @ 0x180143090
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180143880 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?ItemAdded@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18042EF80 (-ItemAdded@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A3160 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180143F90 (-AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180144830 (-CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactor.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::_AddElementForObject(CSwitchItemGrid *this, struct IUnknown *a2)
{
  CSwitchItemElementFactory *v3; // rcx
  struct ISwitchThumbnailFactory *v4; // r8
  __int64 (__fastcall *v5)(CSwitchItemElementFactory *__hidden, struct IUnknown *, struct ISwitchThumbnailFactory *, const struct _GUID *, void **); // rax
  int ElementForObject; // eax
  __int64 (__fastcall *v7)(CSwitchItemGrid *__hidden, struct IMultitaskingViewElement *); // rax
  int v8; // eax
  unsigned int v9; // ebx
  struct IMultitaskingViewElement *v10; // rcx
  void (*v11)(void); // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IMultitaskingViewElement *v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0LL;
  v3 = (CSwitchItemElementFactory *)*((_QWORD *)this + 107);
  v4 = (struct ISwitchThumbnailFactory *)*((_QWORD *)this + 106);
  v5 = *(__int64 (__fastcall **)(CSwitchItemElementFactory *__hidden, struct IUnknown *, struct ISwitchThumbnailFactory *, const struct _GUID *, void **))(*(_QWORD *)v3 + 32LL);
  if ( v5 == CSwitchItemElementFactory::CreateElementForObject )
    ElementForObject = CSwitchItemElementFactory::CreateElementForObject(
                         v3,
                         a2,
                         v4,
                         &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                         (void **)&v14);
  else
    ElementForObject = v5(v3, a2, v4, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, (void **)&v14);
  if ( ElementForObject < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x33C,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)(unsigned int)ElementForObject);
LABEL_7:
    v9 = 0;
    goto LABEL_8;
  }
  v7 = *(__int64 (__fastcall **)(CSwitchItemGrid *__hidden, struct IMultitaskingViewElement *))(*(_QWORD *)this + 64LL);
  if ( v7 == CSwitchItemGrid::AddChild )
    v8 = CSwitchItemGrid::AddChild(this, v14);
  else
    v8 = v7(this, v14);
  v9 = v8;
  if ( v8 >= 0 )
    goto LABEL_7;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x33E,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
    (const char *)(unsigned int)v8);
LABEL_8:
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    v11 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v10,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      v11();
  }
  return v9;
}
