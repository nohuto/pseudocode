/*
 * XREFs of ??_GCStatusBarModule@@UEAAPEAXI@Z @ 0x180130DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1801134C0 (--1CElementWithSite@@MEAA@XZ.c)
 */

CStatusBarModule *__fastcall CStatusBarModule::`scalar deleting destructor'(CStatusBarModule *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
