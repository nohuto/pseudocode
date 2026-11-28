/*
 * XREFs of ?Release@CElevatableDiscImageMount@@UEAAKXZ @ 0x1803BD110
 * Callers:
 *     CElevatableDiscImageMount_CreateInstance @ 0x1803BD600 (CElevatableDiscImageMount_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CElevatableDiscImageMount::Release(CElevatableDiscImageMount *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CElevatableDiscImageMount::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
