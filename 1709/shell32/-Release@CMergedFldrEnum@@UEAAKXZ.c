/*
 * XREFs of ?Release@CMergedFldrEnum@@UEAAKXZ @ 0x1802F0C50
 * Callers:
 *     ?CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z @ 0x1802EECEC (-CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??_GCMergedFldrEnum@@MEAAPEAXI@Z @ 0x1802EE9B0 (--_GCMergedFldrEnum@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CMergedFldrEnum::Release(CMergedFldrEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CMergedFldrEnum::`scalar deleting destructor'(this, 1);
  return v1;
}
