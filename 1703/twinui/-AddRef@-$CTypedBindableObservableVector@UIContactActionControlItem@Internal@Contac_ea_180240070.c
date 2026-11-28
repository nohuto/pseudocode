/*
 * XREFs of ?AddRef@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAKXZ @ 0x180240070
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$CloakedIid@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@U?$IIterable@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@U?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@U?$InterfaceList@V?$FtmBaseEnableIfAgile@$00@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18012D8D0 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$IObservableVector@PEAUIContactActionControlItem@Inter.c)
 *     ?AddRef@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAKXZ @ 0x18012D8E0 (-AddRef@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationMod.c)
 *     ?AddRef@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCI@EAAKXZ @ 0x18012EA70 (-AddRef@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@A_ea_18012EA70.c)
 *     ?AddRef@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDA@EAAKXZ @ 0x18012EA80 (-AddRef@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@Applicatio.c)
 *     ?AddRef@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@EAAKXZ @ 0x18012EA90 (-AddRef@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@A_ea_18012EA90.c)
 *     ?AddRef@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAKXZ @ 0x18012EAA0 (-AddRef@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@A_ea_18012EAA0.c)
 *     ?AddRef@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAKXZ @ 0x18012EAB0 (-AddRef@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contac_ea_18012EAB0.c)
 *     ?AddRef@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WEA@EAAKXZ @ 0x18012EAC0 (-AddRef@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contac_ea_18012EAC0.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::AddRef(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)&this->gap58[8];
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)&this->gap58[8], v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
