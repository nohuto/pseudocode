/*
 * XREFs of ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x1803142C4
 * Callers:
 *     ??_ECTasksFolder@@GDA@EAAPEAXI@Z @ 0x1801178B0 (--_ECTasksFolder@@GDA@EAAPEAXI@Z.c)
 *     ??_ECTasksFolder@@GEA@EAAPEAXI@Z @ 0x1801178C0 (--_ECTasksFolder@@GEA@EAAPEAXI@Z.c)
 *     ?Release@CTasksFolder@@UEAAKXZ @ 0x1803154C0 (-Release@CTasksFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x180314188 (--1CTasksFolder@@EEAA@XZ.c)
 */

CTasksFolder *__fastcall CTasksFolder::`vector deleting destructor'(CTasksFolder *this, char a2)
{
  CTasksFolder::~CTasksFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
