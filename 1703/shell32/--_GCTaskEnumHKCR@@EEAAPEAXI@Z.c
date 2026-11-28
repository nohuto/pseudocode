/*
 * XREFs of ??_GCTaskEnumHKCR@@EEAAPEAXI@Z @ 0x18006C7A0
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18007D530 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x18006C7D0 (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CTaskEnumHKCR *__fastcall CTaskEnumHKCR::`scalar deleting destructor'(CTaskEnumHKCR *this, char a2)
{
  CTaskEnumHKCR::~CTaskEnumHKCR(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
