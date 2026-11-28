/*
 * XREFs of ?GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z @ 0x1800A4350
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIMultitaskingViewElementRoot@@U?$InterfaceList@UIFrameElement@@U?$InterfaceList@UIInputEaterElementNotifications@@U?$InterfaceList@UIMultitaskingViewDragProvider@@U?$InterfaceList@UILightDismissElementHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009B480 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@UIMulti.c)
 *     ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A1370 (-GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParent@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x1800A2940 (-GetParent@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microso.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A3160 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?Get@?$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A55C0 (-Get@-$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFocusedDescendant@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z @ 0x180170448 (-GetFocusedDescendant@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@P.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180170730 (-Release@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UIMultitaskingV.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180270930 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UIM_ea_180270930.c)
 */

__int64 __fastcall AccessibleElementBase::GetFocus(
        AccessibleElementBase *this,
        struct IRawElementProviderFragment **a2)
{
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(__int64, GUID *, __int64 *); // rax
  int v5; // eax
  volatile int *v6; // rdx
  CMultitaskingViewElementBase *v7; // rbx
  void (__fastcall *v8)(CMultitaskingViewElementBase *); // rax
  __int64 v9; // rcx
  void (*v10)(void); // rax
  __int64 (__fastcall *v11)(CMultitaskingViewElementBase *, GUID *, void **); // rax
  int AccessibleObject; // eax
  unsigned int v13; // edi
  unsigned int (__fastcall *v14)(__int64, volatile int *); // rax
  __int64 v15; // rcx
  void (*v16)(void); // rax
  _QWORD *(__fastcall *v18)(__int64, __int64 *); // rax
  char *Parent; // rax
  CMultitaskingViewElementBase *v20; // rdx
  CMultitaskingViewElementBase *v21; // rcx
  void (*v22)(void); // rax
  __int64 v23; // rcx
  int v24; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  __int64 v26; // [rsp+50h] [rbp+28h] BYREF
  __int64 v27; // [rsp+58h] [rbp+30h] BYREF
  __int64 v28; // [rsp+60h] [rbp+38h] BYREF
  char v29; // [rsp+68h] [rbp+40h] BYREF

  *a2 = 0LL;
  v26 = 0LL;
  v3 = *((_QWORD *)this + 9);
  v4 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v4 == (char *)WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get )
    v5 = WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get(
           v3,
           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d);
  else
    v5 = v4(v3, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v26);
  if ( v5 < 0 )
  {
    v13 = -2147220991;
  }
  else
  {
    v7 = *(CMultitaskingViewElementBase **)ElementHelpers::GetFocusedDescendant(&v28, v26);
    if ( v7 )
    {
      v8 = *(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v7 + 8LL);
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v7);
      else
        v8(v7);
    }
    while ( v7 && !(*(unsigned __int8 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v7 + 168LL))(v7) )
    {
      v18 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL);
      if ( v18 == CMultitaskingViewElementBase::GetParent )
        Parent = (char *)CMultitaskingViewElementBase::GetParent((__int64)v7, &v27);
      else
        Parent = (char *)v18((__int64)v7, &v27);
      v20 = 0LL;
      if ( &v29 != Parent )
      {
        v20 = *(CMultitaskingViewElementBase **)Parent;
        *(_QWORD *)Parent = 0LL;
      }
      v21 = v7;
      v7 = v20;
      v22 = *(void (**)(void))(*(_QWORD *)v21 + 16LL);
      if ( (char *)v22 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v21);
      else
        v22();
      v23 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
    v9 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      v10 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
      if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
      else
        v10();
    }
    if ( v7 )
    {
      v11 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, GUID *, void **))(*(_QWORD *)v7 + 376LL);
      if ( v11 == CMultitaskingViewElementBase::GetAccessibleObject )
        AccessibleObject = CMultitaskingViewElementBase::GetAccessibleObject(
                             v7,
                             &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
                             (void **)a2);
      else
        AccessibleObject = v11(v7, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87, (void **)a2);
      v13 = AccessibleObject;
      if ( AccessibleObject < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          (const char *)(unsigned int)AccessibleObject,
          v24);
    }
    else
    {
      v13 = 0;
    }
    if ( v7 )
    {
      v14 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v7 + 16LL);
      if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v7,
          v6);
      else
        ((void (__fastcall *)(CMultitaskingViewElementBase *))v14)(v7);
    }
  }
  v15 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    v16 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
    if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v15,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      v16();
  }
  return v13;
}
