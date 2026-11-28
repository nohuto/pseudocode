/*
 * XREFs of ??_GCAutoPlayParams@@MEAAPEAXI@Z @ 0x180302670
 * Callers:
 *     ?Release@CAutoPlayParams@@UEAAKXZ @ 0x180304D10 (-Release@CAutoPlayParams@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAutoPlayParams@@MEAA@XZ @ 0x1803024B8 (--1CAutoPlayParams@@MEAA@XZ.c)
 */

CAutoPlayParams *__fastcall CAutoPlayParams::`scalar deleting destructor'(CAutoPlayParams *this, char a2)
{
  CAutoPlayParams::~CAutoPlayParams(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
