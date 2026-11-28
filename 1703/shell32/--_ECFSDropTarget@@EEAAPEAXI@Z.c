/*
 * XREFs of ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x1800B9F50
 * Callers:
 *     ?Release@CFSDropTarget@@UEAAKXZ @ 0x1800B9F20 (-Release@CFSDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800B9EA8 (--1CFSDropTarget@@EEAA@XZ.c)
 */

CFSDropTarget *__fastcall CFSDropTarget::`vector deleting destructor'(CFSDropTarget *this, char a2)
{
  CFSDropTarget::~CFSDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
