/*
 * XREFs of ??_ECEnumUITasks@@EEAAPEAXI@Z @ 0x1800E92F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

HLOCAL *__fastcall CEnumUITasks::`vector deleting destructor'(HLOCAL *this, char a2)
{
  *this = &CEnumUITasks::`vftable';
  LocalFree(this[2]);
  *this = &CEnumAny<IEnumUICommand,IUICommand *>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
