/*
 * XREFs of ??$MakeAndInitialize@V?$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@V12@AEAPEAVSwitchItemThumbnailElement@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@AEAPEAVSwitchItemThumbnailElement@@@Z @ 0x1800DCB40
 * Callers:
 *     ?RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchThumbnailFactory@@PEAUISwitchItem@@@Z @ 0x1800E7114 (-RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchTh.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DFF70 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microso.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<SwitchItemThumbnailElement>,WeakReference::CWeakReference<SwitchItemThumbnailElement>,SwitchItemThumbnailElement * &>(
        WeakReference::CWeakReference<SwitchItemThumbnailElement> **ppvObject,
        SwitchItemThumbnailElement **arg1)
{
  unsigned int v2; // edi
  WeakReference::CWeakReference<SwitchItemThumbnailElement> *v5; // rax
  WeakReference::CWeakReference<SwitchItemThumbnailElement> *v6; // rbx
  Microsoft::WRL::Details::ModuleBase *v7; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax

  v2 = 0;
  *ppvObject = 0LL;
  v5 = (WeakReference::CWeakReference<SwitchItemThumbnailElement> *)operator new(0x18uLL, &std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    v5->__vftable = (WeakReference::CWeakReference<SwitchItemThumbnailElement>_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v5->__vftable = (WeakReference::CWeakReference<SwitchItemThumbnailElement>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WeakReference::IWeakReference,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    v5->refcount_ = 1;
    if ( v7 )
      v7->IncrementObjectCount(v7);
    v6->__vftable = (WeakReference::CWeakReference<SwitchItemThumbnailElement>_vtbl *)WeakReference::CWeakReference<CVirtualDesktopItemElement>::`vftable';
    v6->_pRef = *arg1;
    v6->AddRef(v6);
    *ppvObject = v6;
    Release = v6->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
    else
      Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
