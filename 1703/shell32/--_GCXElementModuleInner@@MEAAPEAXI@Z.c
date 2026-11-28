/*
 * XREFs of ??_GCXElementModuleInner@@MEAAPEAXI@Z @ 0x1801A6FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CXElementModuleInner@@MEAA@XZ @ 0x18039B6F0 (--1CXElementModuleInner@@MEAA@XZ.c)
 */

CXElementModuleInner *__fastcall CXElementModuleInner::`scalar deleting destructor'(
        CXElementModuleInner *this,
        char a2)
{
  CXElementModuleInner::~CXElementModuleInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
