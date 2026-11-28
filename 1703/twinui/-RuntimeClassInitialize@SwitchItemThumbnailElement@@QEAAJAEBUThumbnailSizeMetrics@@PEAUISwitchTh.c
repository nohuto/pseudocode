/*
 * XREFs of ?RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchThumbnailFactory@@PEAUISwitchItem@@@Z @ 0x1800E7114
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItemThumbnailElement@@UIMultitaskingViewElement@@AEBUThumbnailSizeMetrics@@AEBQEAUISwitchThumbnailFactory@@AEBQEAUISwitchItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEBUThumbnailSizeMetrics@@AEBQEAUISwitchThumbnailFactory@@AEBQEAUISwitchItem@@@Z @ 0x1800F7F04 (--$MakeAndInitialize@VSwitchItemThumbnailElement@@UIMultitaskingViewElement@@AEBUThumbnailSizeMe.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@V12@AEAPEAVSwitchItemThumbnailElement@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@AEAPEAVSwitchItemThumbnailElement@@@Z @ 0x1800DCB40 (--$MakeAndInitialize@V-$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@V12@AEAPEAVS.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     ?RuntimeClassInitialize@CShrinkButtonElement@@QEAAJNPEAUISwitchThumbnailFactory@@@Z @ 0x1800DD38C (-RuntimeClassInitialize@CShrinkButtonElement@@QEAAJNPEAUISwitchThumbnailFactory@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DFF70 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microso.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemThumbnailElement::RuntimeClassInitialize(
        SwitchItemThumbnailElement *this,
        const ThumbnailSizeMetrics *metrics,
        ISwitchThumbnailFactory *thumbnailFactory,
        ISwitchItem *switchItem)
{
  const ThumbnailSizeMetrics *v5; // rbx
  HRESULT v7; // eax
  HRESULT v8; // esi
  __int64 v9; // rax
  ThumbnailSizeMetrics *p_m_metrics; // rcx
  __int64 v11; // rdx
  __int128 v12; // xmm1
  ISwitchItem *ptr; // rcx
  WeakReference::CWeakRefSource<SwitchItemThumbnailElement> *p_m_weakRef; // rbx
  WeakReference::CWeakReference<SwitchItemThumbnailElement> *v15; // rcx
  HRESULT v16; // eax
  unsigned int v17; // edi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v18; // rbx
  ISwitchItem *v19; // rdi
  __int64 v20; // rax
  _DWORD *v21; // rdi
  __int64 v22; // r15
  _DWORD *v23; // rsi
  IMalloc *v24; // r8
  Microsoft::WRL::Details::ModuleBase *v25; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  __int64 v27; // rdx
  char *v28; // rdx
  __int64 (__fastcall *v29)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  __int64 (__fastcall *v30)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  char v32; // [rsp+40h] [rbp-38h] BYREF
  wil::details::ScopeExitFn<<lambda_2c4efabbfcb4593cf5ce2a75742e2124> > removeChildren; // [rsp+48h] [rbp-30h]
  void *retaddr; // [rsp+78h] [rbp+0h]
  SwitchItemThumbnailElement *arg1; // [rsp+88h] [rbp+10h] BYREF

  v5 = metrics;
  v7 = CShrinkButtonElement::RuntimeClassInitialize(this, metrics->pressDownScale, thumbnailFactory);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x15u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
      v7);
    return (unsigned int)v8;
  }
  v9 = 2LL;
  p_m_metrics = &this->m_metrics;
  v11 = 128LL;
  do
  {
    *(_OWORD *)&p_m_metrics->cxMinWidth = *(_OWORD *)&v5->cxMinWidth;
    *(_OWORD *)&p_m_metrics->minHeight.pixels = *(_OWORD *)&v5->minHeight.pixels;
    *(_OWORD *)&p_m_metrics->maxHeight.pixels = *(_OWORD *)&v5->maxHeight.pixels;
    *(_OWORD *)&p_m_metrics->desiredIconSize.cx = *(_OWORD *)&v5->desiredIconSize.cx;
    p_m_metrics->textMargins = v5->textMargins;
    p_m_metrics->itemBorder = v5->itemBorder;
    p_m_metrics->iconMargins = v5->iconMargins;
    p_m_metrics = (ThumbnailSizeMetrics *)((char *)p_m_metrics + 128);
    v12 = *(_OWORD *)&v5->innerBorderThickness;
    v5 = (const ThumbnailSizeMetrics *)((char *)v5 + 128);
    *(_OWORD *)&p_m_metrics[-1].closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v12;
    --v9;
  }
  while ( v9 );
  *(_OWORD *)&p_m_metrics->cxMinWidth = *(_OWORD *)&v5->cxMinWidth;
  *(_QWORD *)&p_m_metrics->minHeight.pixels = *(_QWORD *)&v5->minHeight.pixels;
  if ( this->m_switchItem.ptr_ != switchItem )
  {
    if ( switchItem )
      ((void (__fastcall *)(ISwitchItem *, __int64))switchItem->AddRef)(switchItem, 128LL);
    ptr = this->m_switchItem.ptr_;
    this->m_switchItem.ptr_ = switchItem;
    if ( ptr )
      ((void (__fastcall *)(ISwitchItem *, __int64))ptr->Release)(ptr, v11);
  }
  p_m_weakRef = &this->m_weakRef;
  arg1 = this;
  v15 = this->m_weakRef._spWeakRef.ptr_;
  if ( v15 )
  {
    p_m_weakRef->_spWeakRef.ptr_ = 0LL;
    ((void (__fastcall *)(WeakReference::CWeakReference<SwitchItemThumbnailElement> *, __int64))v15->Release)(v15, v11);
  }
  v16 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<SwitchItemThumbnailElement>,WeakReference::CWeakReference<SwitchItemThumbnailElement>,SwitchItemThumbnailElement * &>(
          &this->m_weakRef._spWeakRef.ptr_,
          &arg1);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v18 = p_m_weakRef->_spWeakRef.ptr_;
    if ( v18 )
      v18->AddRef(v18);
    v19 = this->m_switchItem.ptr_;
    removeChildren.m_exitFunctor.__this = this;
    removeChildren.m_shouldRun = 1;
    if ( v18 )
      v18->AddRef(v18);
    v20 = (__int64)v19->GetWindowForThumbnail(v19);
    v21 = 0LL;
    v22 = v20;
    v23 = operator new(0x20uLL, &std::nothrow);
    if ( v23 )
    {
      if ( v18 )
        v18->AddRef(v18);
      v25 = Microsoft::WRL::Details::ModuleBase::module_;
      v23[3] = 1;
      *(_QWORD *)v23 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      if ( v25 )
        v25->IncrementObjectCount(v25);
      *(_QWORD *)v23 = ObservablePropertyCallback__lambda_3d6638088535fad8bc54773006e1fbb5___::_vftable_;
      *((_QWORD *)v23 + 2) = v18;
      if ( v18 )
        v18->AddRef(v18);
      *((_QWORD *)v23 + 3) = 0LL;
      if ( v18 )
      {
        Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v18->Release;
        if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v18);
        else
          Release(v18);
      }
      v21 = v23;
    }
    v27 = *(_QWORD *)(v22 + 16);
    v8 = 0;
    if ( v27 != *(_QWORD *)(v22 + 32)
      || (v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
                 (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)(v22 + 8),
                 v27 + 1,
                 v24),
          v8 >= 0) )
    {
      v28 = (char *)(*(_QWORD *)(v22 + 8) + 8 * (*(_QWORD *)(v22 + 16))++);
      if ( v28 )
      {
        *(_QWORD *)v28 = 0LL;
        if ( v28 != &v32 )
        {
          *(_QWORD *)v28 = v21;
          v21 = 0LL;
        }
      }
    }
    if ( v21 )
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v21 + 16LL))(v21);
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4Cu,
        "shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h",
        v8);
    if ( v18 )
    {
      v29 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v18->Release;
      if ( v29 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v18);
      else
        v29(v18);
    }
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x29u,
        "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
        v8);
      this->RemoveAllDescendants(this);
    }
    else
    {
      v8 = 0;
    }
    if ( v18 )
    {
      v30 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v18->Release;
      if ( v30 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v18);
      else
        v30(v18);
    }
    return (unsigned int)v8;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x31u, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", v16);
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x19u,
    "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
    v17);
  return v17;
}
