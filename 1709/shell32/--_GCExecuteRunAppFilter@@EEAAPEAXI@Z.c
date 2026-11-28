/*
 * XREFs of ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x1804BCA38
 * Callers:
 *     ??_ECExecuteRunAppFilter@@GBA@EAAPEAXI@Z @ 0x180120040 (--_ECExecuteRunAppFilter@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CExecuteRunAppFilter@@UEAAKXZ @ 0x1804BCB90 (-Release@CExecuteRunAppFilter@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExecuteRunAppFilter@@EEAA@XZ @ 0x1804BCA0C (--1CExecuteRunAppFilter@@EEAA@XZ.c)
 */

CExecuteRunAppFilter *__fastcall CExecuteRunAppFilter::`scalar deleting destructor'(
        CExecuteRunAppFilter *this,
        char a2)
{
  CExecuteRunAppFilter::~CExecuteRunAppFilter(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
