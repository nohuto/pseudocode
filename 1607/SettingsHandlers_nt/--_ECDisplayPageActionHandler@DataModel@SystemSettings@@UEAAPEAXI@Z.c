/*
 * XREFs of ??_ECDisplayPageActionHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BB6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayPageActionHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BAAD8 (--1CDisplayPageActionHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDisplayPageActionHandler *__fastcall SystemSettings::DataModel::CDisplayPageActionHandler::`vector deleting destructor'(
        SystemSettings::DataModel::CDisplayPageActionHandler *this,
        char a2)
{
  SystemSettings::DataModel::CDisplayPageActionHandler::~CDisplayPageActionHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
