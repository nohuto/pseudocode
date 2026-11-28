/*
 * XREFs of ??_GCSyncCommandState@@UEAAPEAXI@Z @ 0x18000DB10
 * Callers:
 *     ?Release@CCommandStateBase@@UEAAKXZ @ 0x18000DA10 (-Release@CCommandStateBase@@UEAAKXZ.c)
 * Callees:
 *     ??1CCommandStateBase@@MEAA@XZ @ 0x18000DA58 (--1CCommandStateBase@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSyncCommandState *__fastcall CSyncCommandState::`scalar deleting destructor'(CSyncCommandState *this, char a2)
{
  CCommandStateBase::~CCommandStateBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
