/*
 * XREFs of ??_ECAppInstallRegistryPackageChangeListener@@UEAAPEAXI@Z @ 0x18059DA00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppInstallRegistryPackageChangeListener@@UEAA@XZ @ 0x1800A3090 (--1CAppInstallRegistryPackageChangeListener@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAppInstallRegistryPackageChangeListener *__fastcall CAppInstallRegistryPackageChangeListener::`vector deleting destructor'(
        CAppInstallRegistryPackageChangeListener *this,
        char a2)
{
  CAppInstallRegistryPackageChangeListener::~CAppInstallRegistryPackageChangeListener(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
