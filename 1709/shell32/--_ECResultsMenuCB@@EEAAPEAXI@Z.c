/*
 * XREFs of ??_ECResultsMenuCB@@EEAAPEAXI@Z @ 0x18034C1B0
 * Callers:
 *     ??_ECResultsMenuCB@@G7EAAPEAXI@Z @ 0x180119240 (--_ECResultsMenuCB@@G7EAAPEAXI@Z.c)
 *     ?Release@CResultsMenuCB@@UEAAKXZ @ 0x18034DAE0 (-Release@CResultsMenuCB@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CResultsMenuCB *__fastcall CResultsMenuCB::`vector deleting destructor'(CResultsMenuCB *this, char a2)
{
  *(_QWORD *)this = &CResultsMenuCB::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
