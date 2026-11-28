/*
 * XREFs of ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x180206B28
 * Callers:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x180206D60 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18000E8AA (CoTaskMemFree_0.c)
 *     CloseHandle_0 @ 0x18000E8F0 (CloseHandle_0.c)
 *     CloseThreadpoolWork_0 @ 0x18000EE00 (CloseThreadpoolWork_0.c)
 *     DllRelease @ 0x18001DDA4 (DllRelease.c)
 */

CRegistryChangeListener *__fastcall CRegistryChangeListener::`scalar deleting destructor'(
        CRegistryChangeListener *this)
{
  void *v2; // rcx
  HKEY v3; // rcx
  _TP_WORK *v4; // rcx

  *(_QWORD *)this = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    CloseHandle_0(v2);
  v3 = (HKEY)*((_QWORD *)this + 4);
  if ( v3 )
    RegCloseKey(v3);
  v4 = (_TP_WORK *)*((_QWORD *)this + 8);
  if ( v4 )
    CloseThreadpoolWork_0(v4);
  CoTaskMemFree_0(*((LPVOID *)this + 10));
  DllRelease();
  operator delete(this);
  return this;
}
