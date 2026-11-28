/*
 * XREFs of ?Release@CWaitCursorManager@@UEAAKXZ @ 0x180050D50
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18007F8E0 (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18008AC04 (-CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CWaitCursorManager::Release(CWaitCursorManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CWaitCursorManager::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
