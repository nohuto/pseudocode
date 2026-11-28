/*
 * XREFs of ??_GCINIPropStg@@MEAAPEAXI@Z @ 0x1803407B0
 * Callers:
 *     ?Release@CINIPropStg@@UEAAKXZ @ 0x180341300 (-Release@CINIPropStg@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CINIPropStg@@MEAA@XZ @ 0x180340734 (--1CINIPropStg@@MEAA@XZ.c)
 */

CINIPropStg *__fastcall CINIPropStg::`scalar deleting destructor'(CINIPropStg *this, char a2)
{
  CINIPropStg::~CINIPropStg(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
