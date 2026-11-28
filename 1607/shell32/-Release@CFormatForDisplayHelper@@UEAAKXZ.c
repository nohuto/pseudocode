/*
 * XREFs of ?Release@CFormatForDisplayHelper@@UEAAKXZ @ 0x1801060E0
 * Callers:
 *     CFormatForDisplayHelper_CreateInstance @ 0x180082AA0 (CFormatForDisplayHelper_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFormatForDisplayHelper::Release(CFormatForDisplayHelper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CFormatForDisplayHelper::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
