/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z @ 0x1804D2560
 * Callers:
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18009A0C4 (-Release@CUADBLog@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUADBLog@@MEAA@XZ @ 0x1804D2444 (--1CUADBLog@@MEAA@XZ.c)
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
