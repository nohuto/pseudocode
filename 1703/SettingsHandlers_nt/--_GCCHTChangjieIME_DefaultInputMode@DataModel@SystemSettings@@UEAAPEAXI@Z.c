/*
 * XREFs of ??_GCCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134660
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAA@XZ @ 0x1801315A8 (--1CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAA@XZ.c)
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
