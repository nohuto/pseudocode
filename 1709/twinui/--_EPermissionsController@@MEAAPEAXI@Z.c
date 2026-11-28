/*
 * XREFs of ??_EPermissionsController@@MEAAPEAXI@Z @ 0x1804B1340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1803AA118 (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CSafeElementProxy@@MEAA@XZ @ 0x1803AC0F4 (--1CSafeElementProxy@@MEAA@XZ.c)
 */

PermissionsController *__fastcall PermissionsController::`vector deleting destructor'(
        PermissionsController *this,
        char a2)
{
  void *hCOMCompletedEvent; // rcx
  CapabilityUtils::CapabilityDisplayData **parray; // rcx

  this->__vftable = (PermissionsController_vtbl *)PermissionsController::`vftable';
  hCOMCompletedEvent = this->_hCOMCompletedEvent;
  if ( hCOMCompletedEvent )
  {
    SetEvent(hCOMCompletedEvent);
    CloseHandle(this->_hCOMCompletedEvent);
  }
  parray = this->_rgCapabilityList._parray;
  if ( parray )
  {
    CoTaskMemFree(parray);
    this->_rgCapabilityList._parray = 0LL;
  }
  this->_rgCapabilityList._celem = 0LL;
  this->_rgCapabilityList._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&this->_spAppInfo);
  CSafeElementProxy::~CSafeElementProxy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
