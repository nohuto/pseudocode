/*
 * XREFs of NtfsQueryFsFullSizeInfo @ 0x1C00ED9D0
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C00E9F70 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsGatherAllocationInformation @ 0x1C00EA6AC (NtfsGatherAllocationInformation.c)
 */

__int64 __fastcall NtfsQueryFsFullSizeInfo(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  memset((void *)a3, 0, 0x20uLL);
  NtfsGatherAllocationInformation(a1, a2, (unsigned __int64 *)a3, (__int64 *)(a3 + 8), (__int64 *)(a3 + 16));
  *(_DWORD *)(a3 + 24) = *(_DWORD *)(a2 + 348) / *(_DWORD *)(a2 + 356);
  *(_DWORD *)(a3 + 28) = *(_DWORD *)(a2 + 356);
  *a4 -= 32;
  return 0LL;
}
