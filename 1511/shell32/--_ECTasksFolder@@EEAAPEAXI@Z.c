/*
 * XREFs of ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x1803B3EF8
 * Callers:
 *     ??_ECTasksFolder@@GDA@EAAPEAXI@Z @ 0x18017CB70 (--_ECTasksFolder@@GDA@EAAPEAXI@Z.c)
 *     ??_ECTasksFolder@@GEA@EAAPEAXI@Z @ 0x18017CB80 (--_ECTasksFolder@@GEA@EAAPEAXI@Z.c)
 *     ?Release@CTasksFolder@@UEAAKXZ @ 0x1803B5360 (-Release@CTasksFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1803B3DB8 (--1CTasksFolder@@EEAA@XZ.c)
 */

CTasksFolder *__fastcall CTasksFolder::`vector deleting destructor'(CTasksFolder *this, char a2)
{
  CTasksFolder::~CTasksFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
