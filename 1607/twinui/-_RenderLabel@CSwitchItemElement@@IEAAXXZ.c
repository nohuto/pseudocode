/*
 * XREFs of ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800A7C8C
 * Callers:
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A7040 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?Run@?$ObservablePropertyCallback@V_lambda_7e4299a49560b30cdf83353370f1de1d_@@@@UEAAXXZ @ 0x1800B2B00 (-Run@-$ObservablePropertyCallback@V_lambda_7e4299a49560b30cdf83353370f1de1d_@@@@UEAAXXZ.c)
 *     ?Run@?$ObservablePropertyCallback@V_lambda_f9abf152895b307792e64eebfc5f8219_@@@@UEAAXXZ @ 0x18042D590 (-Run@-$ObservablePropertyCallback@V_lambda_f9abf152895b307792e64eebfc5f8219_@@@@UEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6550 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBat.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1800AD490 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800AD5A0 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x1800AEFB0 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemElement::_RenderLabel(CSwitchItemElement *this)
{
  CSwitchThumbnailFactory *v1; // rbx
  void (__fastcall *v3)(CSwitchThumbnailFactory *__hidden, const struct _GUID *); // rax
  volatile int *v4; // rdx
  __int64 (__fastcall *v5)(__int64, volatile int *); // rax
  CDCompCustomPaintThumbnail *v6; // rcx
  __int64 (__fastcall *v7)(CDCompCustomPaintThumbnail *__hidden, void (*)(struct ID2D1DeviceContext *, const struct tagSIZE *, __int64), __int64); // rax
  void (__fastcall *v8)(CSwitchThumbnailFactory *__hidden, bool); // rax
  volatile int *v9; // rdx
  __int64 (__fastcall *v10)(__int64, volatile int *); // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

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
  v6 = (CDCompCustomPaintThumbnail *)*((_QWORD *)this + 75);
  if ( v6 )
  {
    v11 = (__int64)this;
    v7 = *(__int64 (__fastcall **)(CDCompCustomPaintThumbnail *__hidden, void (*)(struct ID2D1DeviceContext *, const struct tagSIZE *, __int64), __int64))(*(_QWORD *)v6 + 80LL);
    if ( v7 == CDCompCustomPaintThumbnail::CustomPaint )
      CDCompCustomPaintThumbnail::CustomPaint(
        v6,
        LambdaCustomPaintProc<_lambda_d93370de5b86421105ceea3081242616_,ID2D1DeviceContext *>,
        (__int64)&v11);
    else
      v7(v6, LambdaCustomPaintProc<_lambda_d93370de5b86421105ceea3081242616_,ID2D1DeviceContext *>, (__int64)&v11);
  }
  if ( v1 )
  {
    v8 = *(void (__fastcall **)(CSwitchThumbnailFactory *__hidden, bool))(*(_QWORD *)v1 + 32LL);
    if ( v8 == CSwitchThumbnailFactory::EndUpdates )
      CSwitchThumbnailFactory::EndUpdates(v1, 0);
    else
      v8(v1, 0);
    v10 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v1 + 16LL);
    if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v1,
        v9);
    else
      ((void (__fastcall *)(CSwitchThumbnailFactory *))v10)(v1);
  }
}
