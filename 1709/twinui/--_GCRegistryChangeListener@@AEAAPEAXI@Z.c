/*
 * XREFs of ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x180475214
 * Callers:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1800B7E90 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 * Callees:
 *     CloseHandle_0 @ 0x1800EEF79 (CloseHandle_0.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     CloseThreadpoolWork_0 @ 0x1800F0720 (CloseThreadpoolWork_0.c)
 *     DllRelease @ 0x180163540 (DllRelease.c)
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
