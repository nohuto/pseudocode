/*
 * XREFs of ??_GObservableObjectArrayEventRegistration@?A0x9945bd01@@UEAAPEAXI@Z @ 0x1800F3630
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F3200 (-Release@-$RuntimeClass@U-$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@VNil@Details@WR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F19F8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

ObservableObjectArrayEventRegistration *__fastcall `anonymous namespace'::ObservableObjectArrayEventRegistration::`scalar deleting destructor'(
        ObservableObjectArrayEventRegistration *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&this->_spSource);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
