/*
 * XREFs of ?Release@CMountPointRename@@UEAAKXZ @ 0x18037B440
 * Callers:
 *     CMountPointRename_CreateInstance @ 0x18037D1B0 (CMountPointRename_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CMountPointRename::Release(CMountPointRename *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CMountPointRename::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
