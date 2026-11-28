/*
 * XREFs of NtfsFreeAttributeEntry @ 0x1C00204C8
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C003918C (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     AnalysisPass @ 0x1C01B152C (AnalysisPass.c)
 * Callees:
 *     NtfsFreeScbAttributeName @ 0x1C000C008 (NtfsFreeScbAttributeName.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020574 (NtfsFreeRestartTableIndex.c)
 */

__int64 __fastcall NtfsFreeAttributeEntry(__int64 a1, __int64 a2)
{
  PVOID *v2; // rsi
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  unsigned __int16 *v7; // rcx
  unsigned int v8; // ebx
  PVOID *v9; // rdx
  PVOID *v10; // rcx

  v2 = (PVOID *)(a2 + 32);
  v4 = *(_QWORD *)(a2 + 32);
  v5 = a2;
  if ( *(_BYTE *)(v4 + 20) )
    NtfsFreeScbAttributeName(*(wchar_t **)(v4 + 40));
  v6 = *((_QWORD *)*v2 + 3);
  if ( v6 )
  {
    *(_DWORD *)(*(_QWORD *)(v6 + 272) + 8LL) = 0;
    *(_DWORD *)(*(_QWORD *)(v6 + 272) + 4LL) = 0;
    if ( (*(_DWORD *)(v6 + 184) & 0x800) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v6 + 184), 0xFFFFF7FF);
    if ( (*(_DWORD *)(v6 + 184) & 0x1000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v6 + 184), 0xFFFFEFFF);
  }
  v7 = *(unsigned __int16 **)(a1 + 1056);
  v8 = v5 - (_DWORD)v7;
  if ( (v7[3] & 1) != 0 )
    v8 = (v8 - 24) / *v7 + 1;
  if ( !*(_DWORD *)(a1 + 4844) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 4872), 1u);
    NtfsFreeRestartTableIndex(*(_QWORD *)(a1 + 4872), *((unsigned int *)*v2 + 4));
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 4872));
  }
  v9 = *(PVOID **)*v2;
  v10 = (PVOID *)*((_QWORD *)*v2 + 1);
  if ( v9[1] != *v2 || *v10 != *v2 )
    __fastfail(3u);
  *v10 = v9;
  v9[1] = v10;
  ExFreePoolWithTag(*v2, 0);
  *v2 = 0LL;
  return NtfsFreeRestartTableIndex(a1 + 848, v8);
}
