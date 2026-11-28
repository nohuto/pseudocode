/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F61F0
 * Callers:
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged @ 0x1800F5710 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84_ea_1800F5710.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a33e22793092___::OnCurveChanged @ 0x1800F5B90 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a3_ea_1800F5B90.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___::OnCurveChanged @ 0x1800F5EC0 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___.c)
 * Callees:
 *     ??_GTouchpadVolumeAction@@UEAAPEAXI@Z @ 0x1800F62E0 (--_GTouchpadVolumeAction@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int v1; // ebx
  TouchpadVolumeAction *v2; // r10
  void (__fastcall *v3)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadAction,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  __int64 v4; // rdx

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  if ( !v1 )
  {
    if ( v2 )
    {
      v3 = v2->__vftable[1].~RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadAction,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
      v4 = v1 + 1;
      if ( (char *)v3 == (char *)TouchpadVolumeAction::`scalar deleting destructor' )
        TouchpadVolumeAction::`scalar deleting destructor'(v2, v4);
      else
        ((void (__fastcall *)(TouchpadVolumeAction *, __int64))v3)(v2, v4);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
