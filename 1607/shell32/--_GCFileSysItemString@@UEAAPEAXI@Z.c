/*
 * XREFs of ??_GCFileSysItemString@@UEAAPEAXI@Z @ 0x18047C050
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 */

CFileSysItemString *__fastcall CFileSysItemString::`scalar deleting destructor'(CFileSysItemString *this, char a2)
{
  CFileSysItemString::~CFileSysItemString(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
