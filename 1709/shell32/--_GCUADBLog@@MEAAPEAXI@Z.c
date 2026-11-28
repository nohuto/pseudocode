/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z @ 0x180456490
 * Callers:
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1800C78CC (-Release@CUADBLog@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUADBLog@@MEAA@XZ @ 0x18045639C (--1CUADBLog@@MEAA@XZ.c)
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
