/*
 * XREFs of ??_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z @ 0x1802CD110
 * Callers:
 *     ?Release@CRemovePropertiesDropTarget@@UEAAKXZ @ 0x1802CDEB0 (-Release@CRemovePropertiesDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CRemovePropertiesDropTarget *__fastcall CRemovePropertiesDropTarget::`vector deleting destructor'(
        CRemovePropertiesDropTarget *this,
        char a2)
{
  *((_QWORD *)this + 2) = &CRemovePropertiesDropTarget::`vftable'{for `IDropTarget'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
