/*
 * XREFs of ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x18017C1C0
 * Callers:
 *     ?Release@CFSTransfer@@UEAAKXZ @ 0x18017C200 (-Release@CFSTransfer@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSTransfer@@EEAA@XZ @ 0x18017BA30 (--1CFSTransfer@@EEAA@XZ.c)
 */

CFSTransfer *__fastcall CFSTransfer::`vector deleting destructor'(CFSTransfer *this, char a2)
{
  CFSTransfer::~CFSTransfer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
