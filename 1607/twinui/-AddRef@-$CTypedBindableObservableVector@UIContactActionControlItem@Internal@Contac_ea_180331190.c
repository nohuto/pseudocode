/*
 * XREFs of ?AddRef@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAKXZ @ 0x180331190
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$CloakedIid@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@U?$IIterable@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@U?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@U?$InterfaceList@V?$FtmBaseEnableIfAgile@$00@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801DF750 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$IObservableVector@PEAUIContactActionControlItem@Inter.c)
 *     ?AddRef@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WEA@EAAKXZ @ 0x1801DF760 (-AddRef@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@Applicatio.c)
 *     ?AddRef@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAKXZ @ 0x1801DF770 (-AddRef@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationMod.c)
 *     ?AddRef@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAKXZ @ 0x1801E0890 (-AddRef@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@A_ea_1801E0890.c)
 *     ?AddRef@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDA@EAAKXZ @ 0x1801E08A0 (-AddRef@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contac_ea_1801E08A0.c)
 *     ?AddRef@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@EAAKXZ @ 0x1801E08B0 (-AddRef@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@A_ea_1801E08B0.c)
 *     ?AddRef@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCI@EAAKXZ @ 0x1801E08C0 (-AddRef@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@A_ea_1801E08C0.c)
 *     ?AddRef@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAKXZ @ 0x1801E4FA0 (-AddRef@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contac_ea_1801E4FA0.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 96);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 96), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)a1);
}
