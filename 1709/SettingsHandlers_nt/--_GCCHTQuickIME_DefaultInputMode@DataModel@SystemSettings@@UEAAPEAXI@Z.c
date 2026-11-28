/*
 * XREFs of ??_GCCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F20D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF740 (--1CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode *__fastcall SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode *this,
        char a2)
{
  SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::~CCHTQuickIME_DefaultInputMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
