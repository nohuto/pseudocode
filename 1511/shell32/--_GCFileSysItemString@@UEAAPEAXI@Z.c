/*
 * XREFs of ??_GCFileSysItemString@@UEAAPEAXI@Z @ 0x18045FBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFileSysItemString *__fastcall CFileSysItemString::`scalar deleting destructor'(CFileSysItemString *this, char a2)
{
  CFileSysItemString::~CFileSysItemString(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
