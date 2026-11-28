/*
 * XREFs of ??_GCCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1E90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF4F4 (--1CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode *__fastcall SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode *this,
        char a2)
{
  SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode::~CCHTChangjieIME_DefaultInputMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
