/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewButtonElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D5E10
 * Callers:
 *     ?InternalRelease@?$ComPtr@VLightDismissElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D5DC8 (-InternalRelease@-$ComPtr@VLightDismissElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_3 @ 0x1800D96F8 (SHIsSameObject_3.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800FCB50 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 * Callees:
 *     ??_GInputEaterElement@@UEAAPEAXI@Z @ 0x1800D5C50 (--_GInputEaterElement@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int v1; // ebx
  InputEaterElement *v2; // r10
  InputEaterElement *(__fastcall *QueryInterface)(InputEaterElement *, char); // rax

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  if ( !v1 )
  {
    if ( v2 )
    {
      QueryInterface = (InputEaterElement *(__fastcall *)(InputEaterElement *, char))v2->__vftable[1].QueryInterface;
      if ( QueryInterface == InputEaterElement::`scalar deleting destructor' )
        InputEaterElement::`scalar deleting destructor'(v2, v1 + 1);
      else
        QueryInterface(v2, v1 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
