/*
 * XREFs of ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x180044D70
 * Callers:
 *     ?Release@CFSDropTarget@@UEAAKXZ @ 0x180044D40 (-Release@CFSDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x180044CC8 (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFSDropTarget *__fastcall CFSDropTarget::`vector deleting destructor'(CFSDropTarget *this, char a2)
{
  CFSDropTarget::~CFSDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
