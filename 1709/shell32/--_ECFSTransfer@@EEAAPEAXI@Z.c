/*
 * XREFs of ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x1803C51B0
 * Callers:
 *     ?Release@CFSTransfer@@UEAAKXZ @ 0x1803C8C00 (-Release@CFSTransfer@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSTransfer@@EEAA@XZ @ 0x1803C4EE0 (--1CFSTransfer@@EEAA@XZ.c)
 */

CFSTransfer *__fastcall CFSTransfer::`vector deleting destructor'(CFSTransfer *this, char a2)
{
  CFSTransfer::~CFSTransfer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
