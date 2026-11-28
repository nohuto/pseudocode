/*
 * XREFs of ??_ECAsyncSwitchItemController@@UEAAPEAXI@Z @ 0x1800D7AA0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISwitchItemController@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D7920 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISwitchItemContr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7830 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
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
