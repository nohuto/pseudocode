/*
 * XREFs of ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AE2F0
 * Callers:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A0040 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x1800AE640 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6550 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBat.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1800AD490 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800AD5A0 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ADCC0 (-CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PE.c)
 *     ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1800ADF98 (-UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ.c)
 *     ?_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ @ 0x1800AEA44 (-_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x18013BF0C (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SwitchItemLoadError_@MultitaskingViewTelemetry@@QEBAXJ@Z @ 0x18042D164 (-SwitchItemLoadError_@MultitaskingViewTelemetry@@QEBAXJ@Z.c)
 */

void __fastcall SwitchItemThumbnailElement::v_LayoutChildren(__int64 a1, unsigned int a2, __int64 a3)
{
  CSwitchThumbnailFactory *v3; // rbx
  void (__fastcall *v7)(CSwitchThumbnailFactory *, const struct _GUID *); // rax
  volatile int *v8; // rdx
  __int64 (__fastcall *v9)(__int64, volatile int *); // rax
  LONG v10; // edx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, int *, int, __int64); // rax
  double v13; // xmm6_8
  LONG v14; // ecx
  LONG v15; // eax
  __int64 v16; // rcx
  __int64 (__fastcall *v17)(__int64, int *, int, __int64); // rax
  LONG v18; // eax
  LONG v19; // ecx
  bool v20; // zf
  __int64 *v21; // rsi
  __int64 v22; // rcx
  __int64 (__fastcall *v23)(__int64, int *, int, __int64); // rax
  void (__fastcall *v24)(CSwitchThumbnailFactory *, bool); // rax
  volatile int *v25; // rdx
  __int64 (__fastcall *v26)(__int64, volatile int *); // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r15
  CSwitchThumbnailFactory *v30; // r14
  HWND *v31; // rax
  struct IDCompThumbnail *v32; // rdx
  HWND v33; // r8
  __int64 (__fastcall *v34)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, HWND, int, const struct tagSIZE *, struct tagRECT *, const struct _GUID *, void **); // r10
  int v35; // eax
  int v36; // esi
  wil::TraceLoggingProvider *v37; // rax
  MultitaskingViewTelemetry *v38; // rcx
  struct tagSIZE v39; // [rsp+60h] [rbp-11h] BYREF
  tagRECT rc; // [rsp+68h] [rbp-9h] BYREF

  v3 = *(CSwitchThumbnailFactory **)(a1 + 216);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*(_QWORD *)(a1 + 216));
    (*(void (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v3 + 8LL))(v3);
    v7 = *(void (__fastcall **)(CSwitchThumbnailFactory *, const struct _GUID *))(*(_QWORD *)v3 + 24LL);
    if ( v7 == CSwitchThumbnailFactory::BeginUpdates )
      CSwitchThumbnailFactory::BeginUpdates(v3, &GUID_NULL);
    else
      v7(v3, &GUID_NULL);
    v9 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v3 + 16LL);
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v3,
        v8);
    else
      ((void (__fastcall *)(CSwitchThumbnailFactory *))v9)(v3);
  }
  v10 = *(_DWORD *)(a1 + 52);
  v11 = *(_QWORD *)(a1 + 80);
  rc.left = *(_DWORD *)(a1 + 48);
  rc.right = rc.left + 1;
  rc.top = v10;
  rc.bottom = v10 + 1;
  v12 = *(__int64 (__fastcall **)(__int64, int *, int, __int64))(*(_QWORD *)v11 + 24LL);
  if ( v12 == CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect(v11, &rc.left, a2, a3);
  else
    v12(v11, &rc.left, a2, a3);
  if ( *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48) != *(_DWORD *)(a1 + 232)
    || *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52) != *(_DWORD *)(a1 + 236) )
  {
    CShrinkButtonElement::_RecreateShrinkableVisual((CShrinkButtonElement *)a1);
  }
  v13 = DOUBLE_1_0;
  GetMessageExtraInfo();
  if ( *(_DWORD *)(a1 + 88) == 1 && *(_DWORD *)(a1 + 92) == 1 && !*(_QWORD *)(a1 + 120) )
    v13 = *(double *)(a1 + 208);
  v14 = *(_DWORD *)(a1 + 232);
  v15 = *(_DWORD *)(a1 + 236);
  rc.left = 0;
  rc.top = 0;
  rc.right = v14;
  rc.bottom = v15;
  InflateRect(&rc, (int)((double)v14 * (v13 - 1.0) * 0.5), (int)((double)v15 * (v13 - 1.0) * 0.5));
  v16 = *(_QWORD *)(a1 + 240);
  v17 = *(__int64 (__fastcall **)(__int64, int *, int, __int64))(*(_QWORD *)v16 + 24LL);
  if ( v17 == CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect(v16, &rc.left, 3, 0LL);
  else
    ((void (__fastcall *)(__int64, tagRECT *, __int64))v17)(v16, &rc, 3LL);
  v18 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v19 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v20 = *(_BYTE *)(a1 + 64) == 0;
  v39.cx = v18;
  v39.cy = v19;
  if ( !v20 )
  {
    v21 = (__int64 *)(a1 + 568);
    if ( !*(_QWORD *)(a1 + 568) || v18 != *(_DWORD *)(a1 + 588) || v19 != *(_DWORD *)(a1 + 592) )
    {
      v27 = *v21;
      if ( *v21 )
      {
        *v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      v28 = *v21;
      v29 = *(_QWORD *)(a1 + 552);
      v30 = *(CSwitchThumbnailFactory **)(a1 + 216);
      if ( *v21 )
      {
        *v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      }
      v31 = (HWND *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 40LL))(v29);
      v32 = *(struct IDCompThumbnail **)(a1 + 224);
      v33 = *v31;
      v34 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, HWND, int, const struct tagSIZE *, struct tagRECT *, const struct _GUID *, void **))(*(_QWORD *)v30 + 64LL);
      if ( v34 == CSwitchThumbnailFactory::CreateThumbnail )
        v35 = CSwitchThumbnailFactory::CreateThumbnail(
                v30,
                v32,
                v33,
                0x40000000,
                &v39,
                0LL,
                &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                (void **)(a1 + 568));
      else
        v35 = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, HWND, __int64, struct tagSIZE *, _QWORD))v34)(
                v30,
                v32,
                v33,
                0x40000000LL,
                &v39,
                0LL);
      v36 = v35;
      if ( v35 < 0 )
      {
        v37 = MultitaskingViewTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v37) )
        {
          MultitaskingViewTelemetry::Instance();
          MultitaskingViewTelemetry::SwitchItemLoadError_(v38, v36);
        }
      }
      else
      {
        *(struct tagSIZE *)(a1 + 588) = v39;
        SwitchItemThumbnailElement::UpdateThumbnailBorder((SwitchItemThumbnailElement *)a1);
      }
    }
  }
  v22 = *(_QWORD *)(a1 + 568);
  if ( v22 )
  {
    rc.left = 0;
    rc.top = 0;
    *(struct tagSIZE *)&rc.right = v39;
    v23 = *(__int64 (__fastcall **)(__int64, int *, int, __int64))(*(_QWORD *)v22 + 24LL);
    if ( v23 == CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect(v22, &rc.left, 0, 0LL);
    else
      v23(v22, &rc.left, 0, 0LL);
  }
  if ( v3 )
  {
    v24 = *(void (__fastcall **)(CSwitchThumbnailFactory *, bool))(*(_QWORD *)v3 + 32LL);
    if ( v24 == CSwitchThumbnailFactory::EndUpdates )
      CSwitchThumbnailFactory::EndUpdates(v3, 0);
    else
      v24(v3, 0);
    v26 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v3 + 16LL);
    if ( v26 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v3,
        v25);
    else
      ((void (__fastcall *)(CSwitchThumbnailFactory *))v26)(v3);
  }
}
