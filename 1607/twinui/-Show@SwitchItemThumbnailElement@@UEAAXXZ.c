/*
 * XREFs of ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x1800AE640
 * Callers:
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800A6BB0 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 * Callees:
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180012888 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?Show@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800A1710 (-Show@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6550 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBat.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800AD5A0 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AE2F0 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SwitchItemThumbnailElement::Show(SwitchItemThumbnailElement *this)
{
  CSwitchThumbnailFactory *v1; // rbx
  void (__fastcall *v3)(CSwitchThumbnailFactory *, const struct _GUID *); // rax
  volatile int *v4; // rdx
  __int64 (__fastcall *v5)(__int64, volatile int *); // rax
  int *v6; // rdx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, int *, int, __int64); // rax
  void (__fastcall *v9)(__int64, unsigned int, __int64); // rax
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 27);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*((_QWORD *)this + 27));
  v10[0] = v1;
  if ( v1 )
    (*(void (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v1 + 8LL))(v1);
  v10[1] = 0LL;
  if ( v1 )
  {
    v3 = *(void (__fastcall **)(CSwitchThumbnailFactory *, const struct _GUID *))(*(_QWORD *)v1 + 24LL);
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
  v6 = (int *)((char *)this + 48);
  if ( *((_DWORD *)this + 12) < *((_DWORD *)this + 14) && *((_DWORD *)this + 13) < *((_DWORD *)this + 15) )
  {
    v7 = *((_QWORD *)this + 10);
    if ( v7 )
    {
      v8 = *(__int64 (__fastcall **)(__int64, int *, int, __int64))(*(_QWORD *)v7 + 24LL);
      if ( v8 == CDCompAbstractThumbnail::SetRect )
        CDCompAbstractThumbnail::SetRect(v7, v6, 0, 0LL);
      else
        v8(v7, v6, 0, 0LL);
    }
    v9 = *(void (__fastcall **)(__int64, unsigned int, __int64))(*(_QWORD *)this + 520LL);
    if ( v9 == SwitchItemThumbnailElement::v_LayoutChildren )
      SwitchItemThumbnailElement::v_LayoutChildren((__int64)this, 0, 0LL);
    else
      v9((__int64)this, 0, 0LL);
    if ( *((_DWORD *)this + 22) == 1 )
      CMultitaskingViewElementBase::_PointerMove(this, (struct tagPOINT *)this + 17);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v10);
}
