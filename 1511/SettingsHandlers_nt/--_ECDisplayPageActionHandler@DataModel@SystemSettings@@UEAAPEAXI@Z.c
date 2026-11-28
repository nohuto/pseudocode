/*
 * XREFs of ??_ECDisplayPageActionHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BDE10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayPageActionHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BCEBC (--1CDisplayPageActionHandler@DataModel@SystemSettings@@UEAA@XZ.c)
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
