/*
 * XREFs of NtfsFreeAttributeEntry @ 0x1C0024B9C
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C00242E4 (NtfsFlushLsnStreamsReal.c)
 *     AnalysisPass @ 0x1C00A6E98 (AnalysisPass.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsFreeScbAttributeName @ 0x1C000A114 (NtfsFreeScbAttributeName.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024C88 (NtfsFreeRestartTableIndex.c)
 */

__int64 __fastcall NtfsFreeAttributeEntry(__int64 a1, __int64 a2)
{
  PVOID *v2; // rsi
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  unsigned __int16 *v7; // rcx
  unsigned int v8; // ebx
  _QWORD *v9; // rax
  PVOID *v10; // rcx
  PVOID *v11; // rdx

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
  v7 = *(unsigned __int16 **)(a1 + 1104);
  v8 = v5 - (_DWORD)v7;
  if ( (v7[3] & 1) != 0 )
    v8 = (v8 - 24) / *v7 + 1;
  if ( !*(_DWORD *)(a1 + 4892) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 4920), 1u);
    NtfsFreeRestartTableIndex(*(_QWORD *)(a1 + 4920), *((unsigned int *)*v2 + 4));
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 4920));
  }
  v9 = *v2;
  v10 = *(PVOID **)*v2;
  if ( v10[1] != *v2 || (v11 = (PVOID *)v9[1], *v11 != v9) )
    __fastfail(3u);
  *v11 = v10;
  v10[1] = v11;
  ExFreePoolWithTag(*v2, 0);
  *v2 = 0LL;
  return NtfsFreeRestartTableIndex(a1 + 896, v8);
}
