/*
 * XREFs of ??$MakeAndInitialize@V?$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@V12@AEAPEAVSwitchItemThumbnailElement@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@AEAPEAVSwitchItemThumbnailElement@@@Z @ 0x1800D9380
 * Callers:
 *     ?RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchThumbnailFactory@@PEAUISwitchItem@@@Z @ 0x1800CB5D4 (-RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchTh.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@WeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D99F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@W.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<SwitchItemThumbnailElement>,WeakReference::CWeakReference<SwitchItemThumbnailElement>,SwitchItemThumbnailElement * &>(
        WeakReference::CWeakReference<SwitchItemThumbnailElement> **result,
        SwitchItemThumbnailElement **<args_0>)
{
  unsigned int v2; // edi
  WeakReference::CWeakReference<SwitchItemThumbnailElement> *v5; // rax
  WeakReference::CWeakReference<SwitchItemThumbnailElement> *v6; // rbx
  Microsoft::WRL::Details::ModuleBase *v7; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax

  v2 = 0;
  *result = 0LL;
  v5 = (WeakReference::CWeakReference<SwitchItemThumbnailElement> *)operator new(0x18uLL, &std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    v5->__vftable = (WeakReference::CWeakReference<SwitchItemThumbnailElement>_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v5->__vftable = (WeakReference::CWeakReference<SwitchItemThumbnailElement>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WeakReference::IWeakReference>::`vftable';
    v5->refcount_ = 1;
    if ( v7 )
      v7->IncrementObjectCount(v7);
    v6->__vftable = (WeakReference::CWeakReference<SwitchItemThumbnailElement>_vtbl *)WeakReference::CWeakReference<CVirtualDesktopItemElement>::`vftable';
    v6->_pRef = *<args_0>;
    v6->AddRef(v6);
    *result = v6;
    Release = v6->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release(v6);
    else
      Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
