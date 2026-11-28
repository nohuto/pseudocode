/*
 * XREFs of ??_GCDisplayDuplicate@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BB640
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayDuplicate@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BA954 (--1CDisplayDuplicate@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDisplayDuplicate *__fastcall SystemSettings::DataModel::CDisplayDuplicate::`scalar deleting destructor'(
        SystemSettings::DataModel::CDisplayDuplicate *this,
        char a2)
{
  SystemSettings::DataModel::CDisplayDuplicate::~CDisplayDuplicate(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
