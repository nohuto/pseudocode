/*
 * XREFs of ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x18046165C
 * Callers:
 *     ??_ECLibraryDropTarget@@G7EAAPEAXI@Z @ 0x18011D8E0 (--_ECLibraryDropTarget@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIDLDropTarget@@MEAA@XZ @ 0x1803D66E8 (--1CIDLDropTarget@@MEAA@XZ.c)
 */

CLibraryDropTarget *__fastcall CLibraryDropTarget::`vector deleting destructor'(CLibraryDropTarget *this, char a2)
{
  *(_QWORD *)this = &CLibraryDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CLibraryDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
