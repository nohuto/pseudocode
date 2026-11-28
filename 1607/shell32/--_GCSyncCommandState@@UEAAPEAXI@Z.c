/*
 * XREFs of ??_GCSyncCommandState@@UEAAPEAXI@Z @ 0x1800C57E0
 * Callers:
 *     ?Release@CCommandStateBase@@UEAAKXZ @ 0x1800C56E0 (-Release@CCommandStateBase@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCommandStateBase@@MEAA@XZ @ 0x1800C5730 (--1CCommandStateBase@@MEAA@XZ.c)
 */

CSyncCommandState *__fastcall CSyncCommandState::`scalar deleting destructor'(CSyncCommandState *this, char a2)
{
  CCommandStateBase::~CCommandStateBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
