/*
 * XREFs of ??_GSwitchItemCollection@@UEAAPEAXI@Z @ 0x1800D35B0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObservableObjectArray@@UIApplicationViewChangeListener@@UISwitchItemCollection@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BC060 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObs_ea_1800BC060.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD96C (-InternalRelease@-$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ObservableObjectArray@@QEAA@XZ @ 0x1800CED18 (--1ObservableObjectArray@@QEAA@XZ.c)
 */

SwitchItemCollection *__fastcall SwitchItemCollection::`scalar deleting destructor'(
        SwitchItemCollection *this,
        char a2)
{
  Microsoft::WRL::ComPtr<ISwitchItemFactory>::InternalRelease(&this->_spSwitchItemFactory);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spViewNotifications);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spViewCollection);
  this->refcount_ = -1073741823;
  ObservableObjectArray::~ObservableObjectArray(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
