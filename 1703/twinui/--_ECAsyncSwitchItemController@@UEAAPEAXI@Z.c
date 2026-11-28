/*
 * XREFs of ??_ECAsyncSwitchItemController@@UEAAPEAXI@Z @ 0x1800D5BC0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D5A20 (-Release@-$RuntimeClass@U-$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D5934 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CAsyncSwitchItemController *__fastcall CAsyncSwitchItemController::`vector deleting destructor'(
        CAsyncSwitchItemController *this,
        char a2)
{
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&this->_spController);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
