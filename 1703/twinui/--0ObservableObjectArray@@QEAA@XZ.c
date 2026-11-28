/*
 * XREFs of ??0ObservableObjectArray@@QEAA@XZ @ 0x1800ED844
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VObservableObjectArray@@UIObservableObjectArrayChanged@@UIObservableObjectArrayChangedBeginEnd@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@U?$ChainInterfaces@UISwitchItemFilteredCollection@@UIObservableObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1800F0E84 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VObservableObjectArray@@UIObservableOb.c)
 *     ??0SwitchItemCollection@@QEAA@XZ @ 0x1800F2334 (--0SwitchItemCollection@@QEAA@XZ.c)
 *     ??0VirtualDesktopItemCollection@@QEAA@XZ @ 0x1800F2824 (--0VirtualDesktopItemCollection@@QEAA@XZ.c)
 * Callees:
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x180070FA8 (--0CGITRegistrationList@@QEAA@XZ.c)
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
