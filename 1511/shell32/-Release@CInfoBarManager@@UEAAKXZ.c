/*
 * XREFs of ?Release@CInfoBarManager@@UEAAKXZ @ 0x180338170
 * Callers:
 *     CInfoBarManager_CreateInstance @ 0x1803381B0 (CInfoBarManager_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
