/*
 * XREFs of ??_GCFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18002B5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18002B524 (--1CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *__fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this,
        char a2)
{
  SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::~CFindMyPenInvalidLocationHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
