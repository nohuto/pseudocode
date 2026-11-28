/*
 * XREFs of ??_GCXElementModuleInner@@MEAAPEAXI@Z @ 0x18000A160
 * Callers:
 *     <none>
 * Callees:
 *     ??1CXElementModuleInner@@MEAA@XZ @ 0x1800099E0 (--1CXElementModuleInner@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
