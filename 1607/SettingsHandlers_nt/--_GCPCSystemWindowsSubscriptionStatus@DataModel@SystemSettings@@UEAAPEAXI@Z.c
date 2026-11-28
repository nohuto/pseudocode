/*
 * XREFs of ??_GCPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180072090
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x180071744 (--1CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *__fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::~CPCSystemWindowsSubscriptionStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
