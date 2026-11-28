/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ @ 0x18004A374
 * Callers:
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@UEAAPEAXI@Z @ 0x18000F3A0 (--_G-$CAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@UEAAPEAXI@Z.c)
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@@UEAAPEAXI@Z @ 0x180015210 (--_G-$CAsyncCallbackWithLambda@V_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@@UEAAPEAXI@Z.c)
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_c4f2a261ccd23639055f1ca1f0d0c191_@@@@UEAAPEAXI@Z @ 0x1801E0180 (--_G-$CAsyncCallbackWithLambda@V_lambda_c4f2a261ccd23639055f1ca1f0d0c191_@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase> *this)
{
  IMarshal *ptr; // rdx

  this->refcount_ = -1073741823;
  ptr = this->marshaller_.ptr_;
  if ( ptr )
  {
    this->marshaller_.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
