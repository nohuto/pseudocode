/*
 * XREFs of ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800A6D30
 * Callers:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800A0690 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800A0690 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ @ 0x1800A29D0 (-_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6550 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBat.c)
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x1800A7EA4 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA780 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1800AD490 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800AD5A0 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B1EF0 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemElement::SetFocused(IRawElementProviderSimple *this, volatile int *a2)
{
  CSwitchThumbnailFactory *lpVtbl; // rbx
  char v3; // si
  void (__fastcall *v5)(CSwitchThumbnailFactory *__hidden, const struct _GUID *); // rax
  volatile int *v6; // rdx
  __int64 (__fastcall *v7)(__int64, volatile int *); // rax
  struct IMultitaskingViewElement *v8; // rdx
  ULONG (__stdcall *v9)(IRawElementProviderSimple *); // rax
  __int64 (__fastcall *v10)(__int64, const GUID *, __int64 *); // rax
  __int64 v11; // r9
  __int64 v12; // rcx
  void (*v13)(void); // rax
  __int64 v14; // rsi
  __int64 v15; // r14
  __int64 (__fastcall *v16)(__int64, GUID *, __int64 *); // rax
  int v17; // eax
  bool (__fastcall *v18)(CSwitchItemElement *__hidden); // rdx
  unsigned __int8 (*v19)(void); // rax
  __int64 v20; // rcx
  void (__fastcall *v21)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v22)(CSwitchThumbnailFactory *__hidden, bool); // rax
  volatile int *v23; // rdx
  __int64 (__fastcall *v24)(__int64, volatile int *); // rax
  ULONG (__stdcall *AddRef)(IRawElementProviderSimple *); // rax
  int v26; // eax
  __int64 v27; // rcx
  int v28; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v30; // [rsp+60h] [rbp+30h] BYREF
  __int64 v31; // [rsp+70h] [rbp+40h] BYREF
  __int64 v32; // [rsp+78h] [rbp+48h] BYREF

  lpVtbl = (CSwitchThumbnailFactory *)this[69].lpVtbl;
  v3 = (char)a2;
  if ( lpVtbl )
  {
    (*(void (__fastcall **)(struct IRawElementProviderSimpleVtbl *))(*(_QWORD *)lpVtbl + 8LL))(this[69].lpVtbl);
    (*(void (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)lpVtbl + 8LL))(lpVtbl);
    v5 = *(void (__fastcall **)(CSwitchThumbnailFactory *__hidden, const struct _GUID *))(*(_QWORD *)lpVtbl + 24LL);
    if ( v5 == CSwitchThumbnailFactory::BeginUpdates )
      CSwitchThumbnailFactory::BeginUpdates(lpVtbl, &GUID_NULL);
    else
      v5(lpVtbl, &GUID_NULL);
    v7 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)lpVtbl + 16LL);
    if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)lpVtbl,
        v6);
    else
      ((void (__fastcall *)(CSwitchThumbnailFactory *))v7)(lpVtbl);
  }
  if ( LOBYTE(this[21].lpVtbl) != v3 )
  {
    LOBYTE(this[21].lpVtbl) = v3;
    CMultitaskingViewElementBase::_RaiseFocusEvent(this, a2);
  }
  if ( LOBYTE(this[21].lpVtbl) )
    goto LABEL_9;
  if ( this[20].lpVtbl )
  {
    AddRef = this->lpVtbl[5].AddRef;
    if ( (char *)AddRef == (char *)CMultitaskingViewElementBase::SetChildFocus )
      CMultitaskingViewElementBase::SetChildFocus((CMultitaskingViewElementBase *)this, 0LL);
    else
      ((void (__fastcall *)(IRawElementProviderSimple *, _QWORD))AddRef)(this, 0LL);
  }
  if ( LOBYTE(this[21].lpVtbl) )
  {
LABEL_9:
    v8 = (struct IMultitaskingViewElement *)this[74].lpVtbl;
    v9 = this->lpVtbl[5].AddRef;
    if ( (char *)v9 == (char *)CMultitaskingViewElementBase::SetChildFocus )
      CMultitaskingViewElementBase::SetChildFocus((CMultitaskingViewElementBase *)this, v8);
    else
      ((void (__fastcall *)(IRawElementProviderSimple *, struct IMultitaskingViewElement *))v9)(this, v8);
  }
  v30 = 0LL;
  if ( this[73].lpVtbl )
  {
    v10 = *(__int64 (__fastcall **)(__int64, const GUID *, __int64 *))this[73].lpVtbl->QueryInterface;
    if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      if ( !InlineIsEqualGUID(&GUID_5bed2cad_118b_40f9_a117_1e4d56972a52, &GUID_00000000_0000_0000_c000_000000000046)
        && !InlineIsEqualGUID(&GUID_5bed2cad_118b_40f9_a117_1e4d56972a52, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861)
        && !InlineIsEqualGUID(&GUID_5bed2cad_118b_40f9_a117_1e4d56972a52, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
      {
        v11 += 200LL;
      }
      v30 = v11;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    }
    else
    {
      v26 = v10((__int64)this[73].lpVtbl, &GUID_5bed2cad_118b_40f9_a117_1e4d56972a52, &v30);
      if ( v26 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x199,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
          (const char *)(unsigned int)v26,
          v28);
        goto LABEL_29;
      }
    }
    v12 = v30;
    v13 = *(void (**)(void))(*(_QWORD *)v30 + 24LL);
    if ( (char *)v13 != (char *)CGlyphButtonElement::Repaint )
    {
      v13();
      goto LABEL_29;
    }
    v14 = v30 - 200;
    if ( !*(_QWORD *)(v30 - 200 + 376) )
      goto LABEL_30;
    v31 = 0LL;
    v15 = *(_QWORD *)(v14 + 368);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v16 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v15 + 24LL);
    if ( (char *)v16 == (char *)WeakReference::CWeakReference<CSwitchItemElement>::Get )
      v17 = WeakReference::CWeakReference<CSwitchItemElement>::Get(
              v15,
              &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8,
              &v31);
    else
      v17 = v16(v15, &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8, &v31);
    if ( v17 >= 0 )
    {
      if ( (*(_BYTE *)(v14 + 348) & 1) == 0 )
      {
        v18 = CSwitchItemElement::IsHotTracked;
        v19 = *(unsigned __int8 (**)(void))(*(_QWORD *)v31 + 32LL);
        if ( (char *)v19 == (char *)CSwitchItemElement::IsHotTracked )
        {
          if ( *(_DWORD *)(v31 - 128) != 1 )
            goto LABEL_26;
        }
        else if ( !v19() )
        {
LABEL_26:
          v20 = *(_QWORD *)(v14 + 376);
          v21 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v20 + 32LL);
          if ( (char *)v21 == (char *)CDCompAbstractThumbnail::SetOpacity )
            CDCompAbstractThumbnail::SetOpacity(v20, CDCompAbstractThumbnail::SetOpacity, 0LL, 0LL);
          else
            v21(v20, CDCompAbstractThumbnail::SetOpacity, 0LL, 0LL);
          goto LABEL_28;
        }
      }
      (*(void (__fastcall **)(_QWORD, bool (__fastcall *)(CSwitchItemElement *__hidden), _QWORD, _QWORD))(**(_QWORD **)(v14 + 376) + 32LL))(
        *(_QWORD *)(v14 + 376),
        v18,
        0LL,
        0LL);
      v27 = *(_QWORD *)(v14 + 376);
      v32 = v14;
      (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 *))(*(_QWORD *)v27 + 80LL))(
        v27,
        LambdaCustomPaintProc<_lambda_9bdd028452c62575aae0b508394ce8a3_,ID2D1DeviceContext *>,
        &v32);
    }
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
LABEL_29:
    v12 = v30;
LABEL_30:
    if ( v12 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  CSwitchItemElement::_UpdateBorder((CSwitchItemElement *)this);
  if ( lpVtbl )
  {
    v22 = *(void (__fastcall **)(CSwitchThumbnailFactory *__hidden, bool))(*(_QWORD *)lpVtbl + 32LL);
    if ( v22 == CSwitchThumbnailFactory::EndUpdates )
      CSwitchThumbnailFactory::EndUpdates(lpVtbl, 0);
    else
      v22(lpVtbl, 0);
    v24 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)lpVtbl + 16LL);
    if ( v24 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)lpVtbl,
        v23);
    else
      ((void (__fastcall *)(CSwitchThumbnailFactory *))v24)(lpVtbl);
  }
}
