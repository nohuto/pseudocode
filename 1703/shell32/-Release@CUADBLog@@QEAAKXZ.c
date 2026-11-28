/*
 * XREFs of ?Release@CUADBLog@@QEAAKXZ @ 0x180086410
 * Callers:
 *     ??1CGCTask@@MEAA@XZ @ 0x1800321F8 (--1CGCTask@@MEAA@XZ.c)
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180032948 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18007DAEC (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x180083734 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x180453934 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x180453990 (--1CSnapRTask@@MEAA@XZ.c)
 * Callees:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x180453AE0 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CUADBLog::Release(CUADBLog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 300);
  if ( !v1 && this )
    CUADBLog::`scalar deleting destructor'(this, 1u);
  return v1;
}
