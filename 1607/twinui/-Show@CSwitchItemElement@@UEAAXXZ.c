/*
 * XREFs of ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800A6BB0
 * Callers:
 *     ?NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z @ 0x1801433E0 (-NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180012888 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?Show@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800A1710 (-Show@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6550 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBat.c)
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A7040 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1800AD490 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800AD5A0 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x1800AE640 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemElement::Show(CSwitchItemElement *this)
{
  CSwitchThumbnailFactory *v1; // rbx
  void (__fastcall *v3)(CSwitchThumbnailFactory *__hidden, const struct _GUID *); // rax
  volatile int *v4; // rdx
  __int64 (__fastcall *v5)(__int64, volatile int *); // rax
  SwitchItemThumbnailElement *v6; // rcx
  void (*v7)(void); // rax
  char *v8; // rdx
  __int64 v9; // rcx
  void (__fastcall *v10)(__int64, char *, _QWORD, _QWORD); // rax
  void (__fastcall *v11)(CSwitchItemElement *, _QWORD, _QWORD); // rax
  void (__fastcall *v12)(CSwitchThumbnailFactory *__hidden, bool); // rax
  volatile int *v13; // rdx
  __int64 (__fastcall *v14)(__int64, volatile int *); // rax

  v1 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 69);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*((_QWORD *)this + 69));
    (*(void (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v1 + 8LL))(v1);
    v3 = *(void (__fastcall **)(CSwitchThumbnailFactory *__hidden, const struct _GUID *))(*(_QWORD *)v1 + 24LL);
    if ( v3 == CSwitchThumbnailFactory::BeginUpdates )
      CSwitchThumbnailFactory::BeginUpdates(v1, &GUID_NULL);
    else
      v3(v1, &GUID_NULL);
    v5 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v1 + 16LL);
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v1,
        v4);
    else
      ((void (__fastcall *)(CSwitchThumbnailFactory *))v5)(v1);
  }
  CMultitaskingViewElementBase::Show(this);
  v6 = (SwitchItemThumbnailElement *)*((_QWORD *)this + 74);
  v7 = *(void (**)(void))(*(_QWORD *)v6 + 136LL);
  if ( (char *)v7 == (char *)SwitchItemThumbnailElement::Show )
    SwitchItemThumbnailElement::Show(v6);
  else
    v7();
  v8 = (char *)this + 48;
  if ( *((_DWORD *)this + 12) < *((_DWORD *)this + 14) && *((_DWORD *)this + 13) < *((_DWORD *)this + 15) )
  {
    v9 = *((_QWORD *)this + 10);
    if ( v9 )
    {
      v10 = *(void (__fastcall **)(__int64, char *, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL);
      if ( (char *)v10 == (char *)CDCompAbstractThumbnail::SetRect )
        CDCompAbstractThumbnail::SetRect(v9, v8, 0LL, 0LL);
      else
        v10(v9, v8, 0LL, 0LL);
    }
    v11 = *(void (__fastcall **)(CSwitchItemElement *, _QWORD, _QWORD))(*(_QWORD *)this + 520LL);
    if ( (char *)v11 == (char *)CSwitchItemElement::v_LayoutChildren )
      CSwitchItemElement::v_LayoutChildren(this, 0LL, 0LL);
    else
      v11(this, 0LL, 0LL);
    if ( *((_DWORD *)this + 22) == 1 )
      CMultitaskingViewElementBase::_PointerMove(this, (struct tagPOINT *)this + 17);
  }
  if ( v1 )
  {
    v12 = *(void (__fastcall **)(CSwitchThumbnailFactory *__hidden, bool))(*(_QWORD *)v1 + 32LL);
    if ( v12 == CSwitchThumbnailFactory::EndUpdates )
      CSwitchThumbnailFactory::EndUpdates(v1, 0);
    else
      v12(v1, 0);
    v14 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v1 + 16LL);
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v1,
        v13);
    else
      ((void (__fastcall *)(CSwitchThumbnailFactory *))v14)(v1);
  }
}
