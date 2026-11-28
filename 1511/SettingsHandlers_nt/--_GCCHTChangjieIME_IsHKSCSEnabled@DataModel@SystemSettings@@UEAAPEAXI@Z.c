/*
 * XREFs of ??_GCCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013AB60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180136FAC (--1CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled *__fastcall SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled::~CCHTChangjieIME_IsHKSCSEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
