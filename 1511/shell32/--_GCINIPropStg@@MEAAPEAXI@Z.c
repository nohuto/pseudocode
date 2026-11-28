/*
 * XREFs of ??_GCINIPropStg@@MEAAPEAXI@Z @ 0x180335010
 * Callers:
 *     ?Release@CINIPropStg@@UEAAKXZ @ 0x180335BD0 (-Release@CINIPropStg@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CINIPropStg@@MEAA@XZ @ 0x180334F88 (--1CINIPropStg@@MEAA@XZ.c)
 */

CINIPropStg *__fastcall CINIPropStg::`scalar deleting destructor'(CINIPropStg *this, char a2)
{
  CINIPropStg::~CINIPropStg(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
