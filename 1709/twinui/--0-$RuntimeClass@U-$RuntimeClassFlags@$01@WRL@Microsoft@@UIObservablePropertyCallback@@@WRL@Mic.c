/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIObservablePropertyCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x18015EEC0
 * Callers:
 *     Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb__&___ptr64_void_____ptr64_&___ptr64_ @ 0x1802F2948 (Microsoft--WRL--Details--Make_ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58b.c)
 *     Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_dcff52c4f625f8ebd2d760e1ea2509df_____lambda_dcff52c4f625f8ebd2d760e1ea2509df__&___ptr64_void_____ptr64_&___ptr64_ @ 0x180301704 (Microsoft--WRL--Details--Make_ObservablePropertyCallback__lambda_dcff52c4f625f8ebd2d760e1ea2509d.c)
 *     Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239_____lambda_10e388c4899d955c4477ca02a6124239__&___ptr64_void_____ptr64_&___ptr64_ @ 0x180302A34 (Microsoft--WRL--Details--Make_ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a612423.c)
 *     Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_8bd75da1babdf090c14b71f52068b8be_____lambda_8bd75da1babdf090c14b71f52068b8be__&___ptr64_void_____ptr64_&___ptr64_ @ 0x180302AE4 (Microsoft--WRL--Details--Make_ObservablePropertyCallback__lambda_8bd75da1babdf090c14b71f52068b8b.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback>(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback> *this)
{
  this->refcount_ = 1;
  this->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
}
