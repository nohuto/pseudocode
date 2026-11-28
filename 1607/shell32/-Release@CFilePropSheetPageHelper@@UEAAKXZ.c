/*
 * XREFs of ?Release@CFilePropSheetPageHelper@@UEAAKXZ @ 0x18039AC40
 * Callers:
 *     CFilePropSheetPageHelper_CreateInstance @ 0x1803A8810 (CFilePropSheetPageHelper_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFilePropSheetPageHelper::Release(CFilePropSheetPageHelper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CFilePropSheetPageHelper::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
