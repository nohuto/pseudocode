/*
 * XREFs of ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x18002A160
 * Callers:
 *     ?Release@CFSDropTarget@@UEAAKXZ @ 0x18002A220 (-Release@CFSDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x18002A0E8 (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFSDropTarget *__fastcall CFSDropTarget::`vector deleting destructor'(CFSDropTarget *this, char a2)
{
  CFSDropTarget::~CFSDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
