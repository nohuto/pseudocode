/*
 * XREFs of ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1804AC854
 * Callers:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1800AFED0 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 * Callees:
 *     CloseHandle_0 @ 0x1800FEFCC (CloseHandle_0.c)
 *     CoTaskMemFree_0 @ 0x1800FF09E (CoTaskMemFree_0.c)
 *     CloseThreadpoolWork_0 @ 0x180121432 (CloseThreadpoolWork_0.c)
 *     DllRelease @ 0x18018C35C (DllRelease.c)
 */

CRegistryChangeListener *__fastcall CRegistryChangeListener::`scalar deleting destructor'(
        CRegistryChangeListener *this)
{
  void *hEvent; // rcx
  HKEY__ *hKey; // rcx
  _TP_WORK *ptpCleanup; // rcx

  this->IOleCommandTarget::IUnknown::__vftable = (CRegistryChangeListener_vtbl *)CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
  this->IRegistryChangeListener::IUnknown::__vftable = (IRegistryChangeListener_vtbl *)CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
  hEvent = this->_hEvent;
  if ( hEvent )
    CloseHandle_0(hEvent);
  hKey = this->_hKey;
  if ( hKey )
    RegCloseKey(hKey);
  ptpCleanup = this->_ptpCleanup;
  if ( ptpCleanup )
    CloseThreadpoolWork_0(ptpCleanup);
  CoTaskMemFree_0(this->_pszSubkey);
  DllRelease();
  operator delete(this);
  return this;
}
