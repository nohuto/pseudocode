/*
 * XREFs of ??$Make@VCFileSavePickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSavePickerUI@@@12@AEAVWeakRef@12@@Z @ 0x180346238
 * Callers:
 *     ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Z @ 0x18034FD84 (-RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180347644 (--0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180373F10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VCFileSav.c)
 */

Microsoft::WRL::ComPtr<CFileSavePickerUI> *__fastcall Microsoft::WRL::Details::Make<CFileSavePickerUI,Microsoft::WRL::WeakRef &>(
        Microsoft::WRL::ComPtr<CFileSavePickerUI> *result,
        Microsoft::WRL::WeakRef *<args_0>)
{
  CFileSavePickerUI *v4; // rbx
  CFileSavePickerUI *v5; // rax
  CFileSavePickerUI *v6; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+30h] [rbp+8h] BYREF

  result->ptr_ = 0LL;
  v4 = (CFileSavePickerUI *)operator new(0x80uLL, &std::nothrow);
  if ( v4 )
  {
    v8.ptr_ = (IAppLayoutItem *)<args_0>->ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
    CFileSavePickerUI::CFileSavePickerUI(v4, (Microsoft::WRL::WeakRef)&v8);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable> *)result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
