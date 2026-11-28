/*
 * XREFs of ??_GCPCSystemRenamePC@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C3020
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemRenamePC@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C2CEC (--1CPCSystemRenamePC@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemRenamePC *__fastcall SystemSettings::DataModel::CPCSystemRenamePC::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemRenamePC *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemRenamePC::~CPCSystemRenamePC(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
