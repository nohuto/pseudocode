/*
 * XREFs of ?Get@?$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ECFF0
 * Callers:
 *     ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x1800EAD50 (-get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z.c)
 *     ?GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z @ 0x1800EC7B0 (-GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewButtonElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D5E80 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewButtonElement@@VNil@Details@WR.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D6720 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewButtonElement@@U?$InterfaceList@UIGlyphButton@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF1C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewButtonElement@@U-$InterfaceLis.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UISwitchItemGrid@@U?$InterfaceList@UIObservableObjectArrayChanged@@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@U?$InterfaceList@UIMultitaskingViewTelemetryHost@@U?$InterfaceList@UIScrollableElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E7EA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800E80BC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIMultita.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableScrollViewer@@UIScrollViewer@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED4F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$I_ea_1800ED4F0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIInputEaterElementNotifications@@U?$InterfaceList@UIMultitaskingViewDragProvider@@U?$InterfaceList@UILightDismissElementHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18032BB78 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIInputEa.c)
 */

__int64 __fastcall WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get(
        WeakReference::CWeakReference<CMultitaskingViewElementBase> *this,
        const _GUID *riid,
        void **ppv)
{
  CMultitaskingViewElementBase *pRef; // r9
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  HRESULT v6; // ebx
  const _GUID *v7; // rcx
  __int64 **v8; // r8
  __int64 *v9; // r9
  const _GUID *v10; // rcx
  void **v11; // r8
  void *v12; // r9
  const _GUID *v13; // rcx
  void *v14; // r9
  unsigned int Data1; // ecx
  CMultitaskingViewElementBase *v17; // rcx
  CMultitaskingViewElementBase_vtbl *v18; // rax
  const _GUID *v19; // rcx
  const _GUID *v20; // rcx
  __int64 **v21; // r8
  __int64 *v22; // r9
  const _GUID *v23; // rcx
  __int64 *v24; // r9
  __int64 v25; // rax
  char v26; // al
  const _GUID *v27; // rcx
  void *v28; // r9
  __int64 v29; // r9
  __int64 v30; // r9
  const _GUID *v31; // r10
  int CanCastTo; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  pRef = this->_pRef;
  if ( !pRef )
    return 2147943568LL;
  QueryInterface = pRef->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v6 = 0;
    *ppv = 0LL;
    if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
      goto LABEL_46;
    if ( InlineIsEqualGUID(v7, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861) )
    {
      *v11 = v12;
    }
    else if ( InlineIsEqualGUID(v10, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
    {
      *v11 = v14;
    }
    else if ( InlineIsEqualGUID(v13, &GUID_71010444_c43d_42d5_9471_ce086b656008) )
    {
      *v11 = v28;
    }
    else
    {
      if ( InlineIsEqualGUID(v27, &GUID_dcaa9d90_42a2_4083_8bd0_8a0e0e4f25d0) )
      {
        *v11 = (void *)v30;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil> > >,1,0> *)(v30 + 8),
                      v31,
                      v11,
                      (bool *)v30);
      }
      v6 = CanCastTo;
      if ( CanCastTo < 0 )
        goto LABEL_15;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v11 + 8LL))(*v11);
  }
  else
  {
    if ( (char *)QueryInterface != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      if ( (char *)QueryInterface != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        {
          Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                        (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pRef,
                        riid,
                        ppv);
        }
        else if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        {
          Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                        (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil> > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pRef,
                        riid,
                        ppv);
        }
        else if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        {
          Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                        (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pRef,
                        riid,
                        ppv);
        }
        else if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        {
          Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                        (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pRef,
                        riid,
                        ppv);
        }
        else if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        {
          Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                        (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pRef,
                        riid,
                        (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)ppv);
        }
        else
        {
          Interface = QueryInterface(pRef, riid, ppv);
        }
        v6 = Interface;
        goto LABEL_15;
      }
      v6 = 0;
      *ppv = 0LL;
      if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        if ( InlineIsEqualGUID(v19, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861) )
        {
          *v21 = v22;
        }
        else if ( InlineIsEqualGUID(v20, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
        {
          *v21 = v24;
        }
        else
        {
          if ( !InlineIsEqualGUID(v23, &GUID_f85ba9ec_771f_4806_ba39_f860056371e5) )
          {
            v6 = -2147467262;
            goto LABEL_15;
          }
          *v21 = (__int64 *)(v29 + 200);
        }
        v25 = **v21;
        goto LABEL_28;
      }
LABEL_46:
      *v8 = v9;
      v25 = *v9;
LABEL_28:
      (*(void (**)(void))(v25 + 8))();
      goto LABEL_15;
    }
    v6 = 0;
    *ppv = 0LL;
    Data1 = riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *ppv = pRef;
      v17 = pRef;
      v18 = pRef->__vftable;
    }
    else
    {
      if ( Data1 == 1138479776
        && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data2
        && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4
        && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4[4] )
      {
        *ppv = pRef;
      }
      else
      {
        if ( Data1 == 196430241
          && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data2
          && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4
          && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4[4] )
        {
          v26 = 1;
          *ppv = pRef;
        }
        else
        {
          v26 = 0;
        }
        if ( !v26 )
        {
          v6 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                 (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > >,1,0> *)&pRef[1],
                 riid,
                 ppv,
                 (bool *)pRef);
          if ( v6 < 0 )
            goto LABEL_15;
        }
      }
      v17 = (CMultitaskingViewElementBase *)*ppv;
      v18 = *(CMultitaskingViewElementBase_vtbl **)*ppv;
    }
    v18->AddRef(v17);
  }
LABEL_15:
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x20u, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", v6);
  return (unsigned int)v6;
}
