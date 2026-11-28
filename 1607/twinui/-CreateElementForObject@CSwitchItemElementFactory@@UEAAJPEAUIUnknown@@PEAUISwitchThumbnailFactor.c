/*
 * XREFs of ?CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180144830
 * Callers:
 *     ?_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z @ 0x180143090 (-_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A30A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitas.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A3160 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x18013BF0C (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ??$MakeAndInitialize@VCSwitchItemElement@@UIMultitaskingViewElement@@USwitchItemElementInitializeArgs@1@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@$$QEAUSwitchItemElementInitializeArgs@CSwitchItemElement@@@Z @ 0x180144C94 (--$MakeAndInitialize@VCSwitchItemElement@@UIMultitaskingViewElement@@USwitchItemElementInitializ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801459E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SwitchItemInitializationError_@MultitaskingViewTelemetry@@QEBAXJ@Z @ 0x18042D0D4 (-SwitchItemInitializationError_@MultitaskingViewTelemetry@@QEBAXJ@Z.c)
 */

__int64 __fastcall CSwitchItemElementFactory::CreateElementForObject(
        CSwitchItemElementFactory *this,
        struct IUnknown *a2,
        struct ISwitchThumbnailFactory *a3,
        struct _GUID *a4,
        void **a5)
{
  IUnknown_vtbl *v5; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // xmm0_8
  int v15; // eax
  __int64 (__fastcall *v16)(__int64, int *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall ***v18)(__int64, int *, void **); // rcx
  unsigned int (__fastcall *v19)(__int64, volatile int *); // rax
  __int64 v20; // rcx
  __int64 v22; // rdx
  wil::TraceLoggingProvider *v23; // rax
  MultitaskingViewTelemetry *v24; // rcx
  __int64 v25; // rdx
  __int64 (__fastcall ***v26)(__int64, int *, void **); // [rsp+20h] [rbp-41h] BYREF
  __int64 v27; // [rsp+28h] [rbp-39h] BYREF
  _DWORD v28[4]; // [rsp+30h] [rbp-31h] BYREF
  __int64 v29; // [rsp+40h] [rbp-21h]
  __int64 v30; // [rsp+48h] [rbp-19h]
  int v31; // [rsp+50h] [rbp-11h]
  int v32; // [rsp+54h] [rbp-Dh]
  char *v33; // [rsp+58h] [rbp-9h] BYREF
  int v34; // [rsp+60h] [rbp-1h]
  _DWORD *v35; // [rsp+68h] [rbp+7h]
  __int64 v36; // [rsp+70h] [rbp+Fh]
  __int64 v37; // [rsp+78h] [rbp+17h]
  __int64 v38; // [rsp+80h] [rbp+1Fh]
  __int64 v39; // [rsp+88h] [rbp+27h]
  struct ISwitchThumbnailFactory *v40; // [rsp+90h] [rbp+2Fh]
  int v41; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]
  __int64 v43; // [rsp+C8h] [rbp+67h] BYREF

  v5 = a2->__vftable;
  v43 = 0LL;
  QueryInterface = v5->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v10 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
            a2,
            &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc,
            &v43);
  else
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
            a2,
            &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc,
            &v43);
  v11 = v10;
  if ( v10 < 0 )
  {
    v22 = 95LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
      (const char *)v11);
    goto LABEL_12;
  }
  v27 = 0LL;
  v12 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 40LL))(v43);
  if ( !v12 )
  {
    v11 = -2147418113;
    v22 = 100LL;
    goto LABEL_20;
  }
  DwmpQueryWindowThumbnailSourceSize(v12, 0LL, &v27);
  v13 = *((_DWORD *)this + 74);
  v14 = *((_QWORD *)this + 7);
  v26 = 0LL;
  v31 = 0;
  v32 = 0;
  v34 = v13;
  v28[0] = *((_DWORD *)this + 17)
         + *((_DWORD *)this + 26)
         + *((_DWORD *)this + 27)
         + *((_DWORD *)this + 30)
         + *((_DWORD *)this + 31);
  v28[1] = *((_DWORD *)this + 4);
  v28[2] = *((_DWORD *)this + 24) + *((_DWORD *)this + 25);
  v30 = v27;
  v35 = v28;
  v36 = v43;
  v37 = *((_QWORD *)this + 40);
  v38 = *((_QWORD *)this + 38);
  v39 = *((_QWORD *)this + 41);
  v15 = *((_DWORD *)this + 84);
  v33 = (char *)this + 16;
  v41 = v15;
  v29 = v14;
  v40 = a3;
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CSwitchItemElement,IMultitaskingViewElement,CSwitchItemElement::SwitchItemElementInitializeArgs>(
          &v26,
          &v33);
  if ( (v11 & 0x80000000) != 0 )
  {
    v23 = MultitaskingViewTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v23) )
    {
      MultitaskingViewTelemetry::Instance();
      MultitaskingViewTelemetry::SwitchItemInitializationError_(v24, v11);
    }
    v25 = 117LL;
    goto LABEL_25;
  }
  v16 = **v26;
  if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (__int64)v26,
                  (int *)a4,
                  a5);
  else
    Interface = v16((__int64)v26, (int *)a4, a5);
  v11 = Interface;
  if ( Interface < 0 )
  {
    v25 = 118LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
      (const char *)v11);
  }
  v18 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    v19 = (unsigned int (__fastcall *)(__int64, volatile int *))(*v18)[2];
    if ( v19 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v18,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, void **)))v19)(v18);
  }
LABEL_12:
  v20 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return v11;
}
