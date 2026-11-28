/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800579D0
 * Callers:
 *     CreateAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___ @ 0x180071D00 (CreateAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e_____lambda_5af91a37c3bc73bb033d76b4f3da741e__const_&___ptr64_ @ 0x180071D34 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e_.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B083C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18012CC30 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase_ea_18012CC30.c)
 *     CreateAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d___ @ 0x180254E1C (CreateAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d___.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d_____lambda_8655daf3a9c88affd073a704705c144d__const_&___ptr64_ @ 0x180254E58 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d_.c)
 * Callees:
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@@UEAAPEAXI@Z @ 0x180027760 (--_G-$CAsyncCallbackWithLambda@V_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@@UEAAPEAXI@Z.c)
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@UEAAPEAXI@Z @ 0x180027930 (--_G-$CAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@UEAAPEAXI@Z.c)
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_6f8535b6d15ac6960438a3e0de0e527b_@@@@UEAAPEAXI@Z @ 0x180072B50 (--_G-$CAsyncCallbackWithLambda@V_lambda_6f8535b6d15ac6960438a3e0de0e527b_@@@@UEAAPEAXI@Z.c)
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_5af91a37c3bc73bb033d76b4f3da741e_@@@@UEAAPEAXI@Z @ 0x1800AE2B0 (--_G-$CAsyncCallbackWithLambda@V_lambda_5af91a37c3bc73bb033d76b4f3da741e_@@@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int v1; // ebx
  CAsyncCallbackWithLambda<<lambda_6f8535b6d15ac6960438a3e0de0e527b> > *v2; // r10
  void (__fastcall *v3)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  __int64 v4; // rdx

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  if ( !v1 )
  {
    if ( v2 )
    {
      v3 = v2->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
      v4 = v1 + 1;
      if ( (char *)v3 == (char *)CAsyncCallbackWithLambda<_lambda_6f8535b6d15ac6960438a3e0de0e527b_>::`scalar deleting destructor' )
      {
        CAsyncCallbackWithLambda<_lambda_6f8535b6d15ac6960438a3e0de0e527b_>::`scalar deleting destructor'(v2, v4);
      }
      else if ( (char *)v3 == (char *)CAsyncCallbackWithLambda<_lambda_5af91a37c3bc73bb033d76b4f3da741e_>::`scalar deleting destructor' )
      {
        CAsyncCallbackWithLambda<_lambda_5af91a37c3bc73bb033d76b4f3da741e_>::`scalar deleting destructor'(
          (CAsyncCallbackWithLambda<<lambda_5af91a37c3bc73bb033d76b4f3da741e> > *)v2,
          v4);
      }
      else if ( (char *)v3 == (char *)CAsyncCallbackWithLambda<_lambda_eae4c2726af5cb072c09a503e8e3c7c6_>::`scalar deleting destructor' )
      {
        CAsyncCallbackWithLambda<_lambda_eae4c2726af5cb072c09a503e8e3c7c6_>::`scalar deleting destructor'(
          (CAsyncCallbackWithLambda<<lambda_eae4c2726af5cb072c09a503e8e3c7c6> > *)v2,
          v1 + 1);
      }
      else if ( (char *)v3 == (char *)CAsyncCallbackWithLambda<_lambda_ba72be28aed79d01121e4b083e770572_>::`scalar deleting destructor' )
      {
        CAsyncCallbackWithLambda<_lambda_ba72be28aed79d01121e4b083e770572_>::`scalar deleting destructor'(
          (CAsyncCallbackWithLambda<<lambda_ba72be28aed79d01121e4b083e770572> > *)v2,
          v1 + 1);
      }
      else
      {
        ((void (__fastcall *)(CAsyncCallbackWithLambda<<lambda_6f8535b6d15ac6960438a3e0de0e527b> > *, __int64))v3)(
          v2,
          v4);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
