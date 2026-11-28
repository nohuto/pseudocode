/*
 * XREFs of ??_GCCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134870
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@UEAA@XZ @ 0x180131764 (--1CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *__fastcall SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *this,
        char a2)
{
  SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::~CCHTQuickIME_CJKUIExtension(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
