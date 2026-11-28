/*
 * XREFs of ??_GCOptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A0040
 * Callers:
 *     <none>
 * Callees:
 *     ??1COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@UEAA@XZ @ 0x18019F6C8 (--1COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesHistoryEmpty *__fastcall SystemSettings::DataModel::COptionalFeaturesHistoryEmpty::`scalar deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesHistoryEmpty *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesHistoryEmpty::~COptionalFeaturesHistoryEmpty(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
