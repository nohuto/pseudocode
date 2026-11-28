/*
 * XREFs of ?Release@CInfoBarManager@@UEAAKXZ @ 0x1803EF960
 * Callers:
 *     CInfoBarManager_CreateInstance @ 0x1803EF9A0 (CInfoBarManager_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CInfoBarManager::Release(CInfoBarManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CInfoBarManager::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
