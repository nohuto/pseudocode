/*
 * XREFs of ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x180154220
 * Callers:
 *     ??_ECIDLDropTarget@@O7EAAPEAXI@Z @ 0x180180E50 (--_ECIDLDropTarget@@O7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIDLDropTarget@@MEAA@XZ @ 0x1801542B8 (--1CIDLDropTarget@@MEAA@XZ.c)
 */

CIDLDropTarget *__fastcall CIDLDropTarget::`vector deleting destructor'(CIDLDropTarget *this, char a2)
{
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
