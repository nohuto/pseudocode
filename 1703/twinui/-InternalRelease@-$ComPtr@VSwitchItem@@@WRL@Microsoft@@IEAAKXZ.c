/*
 * XREFs of ?InternalRelease@?$ComPtr@VSwitchItem@@@WRL@Microsoft@@IEAAKXZ @ 0x18018AAC4
 * Callers:
 *     ?CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2420 (-CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EE6C0 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@U-$Inte.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SwitchItem>::InternalRelease(Microsoft::WRL::ComPtr<SwitchItem> *this)
{
  SwitchItem *ptr; // rdx
  __int64 result; // rax

  ptr = this->ptr_;
  result = 0LL;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
  return result;
}
