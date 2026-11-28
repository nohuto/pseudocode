/*
 * XREFs of ?Release@CUADBLog@@QEAAKXZ @ 0x1800C78CC
 * Callers:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180082C08 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180091404 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x1800AE628 (--1CGCTask@@MEAA@XZ.c)
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x1800C7E44 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1804562E4 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x180456340 (--1CSnapRTask@@MEAA@XZ.c)
 * Callees:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x180456490 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CUADBLog::Release(CUADBLog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 300);
  if ( !v1 && this )
    CUADBLog::`scalar deleting destructor'(this, 1u);
  return v1;
}
