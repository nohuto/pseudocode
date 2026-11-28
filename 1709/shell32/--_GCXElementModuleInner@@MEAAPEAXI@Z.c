/*
 * XREFs of ??_GCXElementModuleInner@@MEAAPEAXI@Z @ 0x1801A2A20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CXElementModuleInner@@MEAA@XZ @ 0x18039D500 (--1CXElementModuleInner@@MEAA@XZ.c)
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
