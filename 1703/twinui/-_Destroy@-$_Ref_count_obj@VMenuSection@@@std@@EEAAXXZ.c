/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VMenuSection@@@std@@EEAAXXZ @ 0x1802C9E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 */

void __fastcall std::_Ref_count_obj<MenuSection>::_Destroy(std::_Ref_count_obj<MenuSection> *this)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v2; // rcx

  v2 = *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&this->_Storage._Pad[32];
  if ( v2 )
  {
    *(_QWORD *)&this->_Storage._Pad[32] = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
  }
  std::vector<InputDialMenuItem>::_Tidy((std::vector<InputDialMenuItem> *)&this->_Storage._Pad[8]);
}
