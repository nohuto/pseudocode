/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z @ 0x1804CEEE0
 * Callers:
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18008E060 (-Release@CUADBLog@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUADBLog@@MEAA@XZ @ 0x1804CEDB8 (--1CUADBLog@@MEAA@XZ.c)
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
