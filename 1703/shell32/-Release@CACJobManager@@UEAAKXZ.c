/*
 * XREFs of ?Release@CACJobManager@@UEAAKXZ @ 0x1800F4640
 * Callers:
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1800FCC58 (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 * Callees:
 *     ??_GCACJobManager@@UEAAPEAXI@Z @ 0x1800F4440 (--_GCACJobManager@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CACJobManager::Release(CACJobManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CACJobManager::`scalar deleting destructor'(this, 1);
  return v1;
}
