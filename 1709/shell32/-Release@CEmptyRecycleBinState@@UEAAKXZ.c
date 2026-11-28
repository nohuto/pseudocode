/*
 * XREFs of ?Release@CEmptyRecycleBinState@@UEAAKXZ @ 0x1802BAA90
 * Callers:
 *     CEmptyRecycleBinState_CreateInstance @ 0x1802BCBE0 (CEmptyRecycleBinState_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CEmptyRecycleBinState::Release(CEmptyRecycleBinState *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CEmptyRecycleBinState::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
