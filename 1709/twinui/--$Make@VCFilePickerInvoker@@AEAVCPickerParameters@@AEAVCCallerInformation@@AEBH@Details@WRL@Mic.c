/*
 * XREFs of ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Z @ 0x18036FE68
 * Callers:
 *     _lambda_8cbbee05a4ec409f77f8a8cd248bbb07_::operator() @ 0x180371564 (_lambda_8cbbee05a4ec409f77f8a8cd248bbb07_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x180370978 (--0-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ.c)
 */

Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *__fastcall Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CCallerInformation &,int const &>(
        Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *result,
        Microsoft::WRL::RuntimeClass<IInspectable>_vtbl *<args_0>,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *<args_1>,
        int *<args_2>)
{
  Microsoft::WRL::RuntimeClass<IInspectable> *v8; // rax
  Microsoft::WRL::RuntimeClass<IInspectable> *v9; // rbx
  int v10; // edi

  result->ptr_ = 0LL;
  v8 = (Microsoft::WRL::RuntimeClass<IInspectable> *)operator new(0x48uLL, &std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v10 = *<args_2>;
    Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(v8);
    v9[1].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,IInspectable,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,IWeakReferenceSource>::IInspectable::IUnknown::__vftable = <args_0>;
    v9[1].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,IInspectable,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = <args_1>;
    *(_QWORD *)&v9[1].gap10 = 0LL;
    LOBYTE(v9[2].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,IInspectable,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,IWeakReferenceSource>::IInspectable::IUnknown::__vftable) = 0;
    v9[1].refCount_.refCount = 0LL;
    v9->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,IInspectable,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,IWeakReferenceSource>::IInspectable::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<IInspectable>_vtbl *)CFilePickerInvoker::`vftable'{for `IInspectable'};
    v9->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,IInspectable,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)CFilePickerInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    HIDWORD(v9[2].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,IInspectable,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,IWeakReferenceSource>::IInspectable::IUnknown::__vftable) = v10;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(result, (CSimpleTempAppVisual *)v9);
  }
  return result;
}
