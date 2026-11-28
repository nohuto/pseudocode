/*
 * XREFs of ??_GCPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800720D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x180071820 (--1CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemWindowsVersionStatus *__fastcall SystemSettings::DataModel::CPCSystemWindowsVersionStatus::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemWindowsVersionStatus *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemWindowsVersionStatus::~CPCSystemWindowsVersionStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
