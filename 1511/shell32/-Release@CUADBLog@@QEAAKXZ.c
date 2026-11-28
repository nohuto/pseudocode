/*
 * XREFs of ?Release@CUADBLog@@QEAAKXZ @ 0x18008E060
 * Callers:
 *     ??1CGCTask@@MEAA@XZ @ 0x18008B7E0 (--1CGCTask@@MEAA@XZ.c)
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18008B894 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18008B918 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800BA6A0 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1804CECF8 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x1804CED58 (--1CSnapRTask@@MEAA@XZ.c)
 * Callees:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x1804CEEE0 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CUADBLog::Release(CUADBLog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 300);
  if ( !v1 && this )
    CUADBLog::`scalar deleting destructor'(this, 1u);
  return v1;
}
