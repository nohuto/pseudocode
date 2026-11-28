/*
 * XREFs of ??0ObservableObjectArray@@QEAA@XZ @ 0x1800CEEE4
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VObservableObjectArray@@UIObservableObjectArrayChanged@@UIObservableObjectArrayChangedBeginEnd@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@U?$ChainInterfaces@UISwitchItemFilteredCollection@@UIObservableObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@WRL@Microsoft@@QEAA@XZ @ 0x1800BAC7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VObservableObjectArray@@UIObservableOb.c)
 *     ??0VirtualDesktopItemCollection@@QEAA@XZ @ 0x1800BC5E8 (--0VirtualDesktopItemCollection@@QEAA@XZ.c)
 *     ??0SwitchItemCollection@@QEAA@XZ @ 0x1800D391C (--0SwitchItemCollection@@QEAA@XZ.c)
 * Callees:
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x18003F35C (--0CGITRegistrationList@@QEAA@XZ.c)
 */

void __fastcall ObservableObjectArray::ObservableObjectArray(ObservableObjectArray *this)
{
  this->__vftable = (ObservableObjectArray_vtbl *)ObservableObjectArray::`vftable';
  this->_rgItems._parray = 0LL;
  this->_rgItems._celem = 0LL;
  this->_rgItems._parrayT = 0LL;
  this->_rgItems._celemCapacity = 0LL;
  CGITRegistrationList::CGITRegistrationList(&this->_eventListeners);
  CGITRegistrationList::CGITRegistrationList(&this->_beginEndEventListeners);
}
