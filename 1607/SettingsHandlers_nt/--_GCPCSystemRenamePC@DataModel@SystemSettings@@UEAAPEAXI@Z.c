/*
 * XREFs of ??_GCPCSystemRenamePC@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C9410
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemRenamePC@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C9124 (--1CPCSystemRenamePC@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CPCSystemRenamePC::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemRenamePC::~CPCSystemRenamePC(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
