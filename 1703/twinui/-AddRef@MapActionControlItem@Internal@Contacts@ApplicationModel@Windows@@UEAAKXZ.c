/*
 * XREFs of ?AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x180239BE0
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18012DD00 (-AddRef@-$RuntimeClass@U-$InterfaceList@VContactActionControlItemBase@Internal@Contacts@Applicat.c)
 *     ?AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAKXZ @ 0x18012DD10 (-AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAKXZ.c)
 *     ?AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAKXZ @ 0x18012DD20 (-AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WHI@EAAKXZ @ 0x18012DD30 (-AddRef@-$RuntimeClass@U-$InterfaceList@VContactActionControlItemBase@Internal@Cont_ea_18012DD30.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WHA@EAAKXZ @ 0x18012DD80 (-AddRef@-$RuntimeClass@U-$InterfaceList@VContactActionControlItemBase@Internal@Cont_ea_18012DD80.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::AddRef(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this)
{
  signed __int64 rawValue; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    if ( (_DWORD)rawValue == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = rawValue + 1;
    v4 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
    if ( v4 == rawValue )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
}
