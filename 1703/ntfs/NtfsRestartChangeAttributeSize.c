/*
 * XREFs of NtfsRestartChangeAttributeSize @ 0x1C0112854
 * Callers:
 *     NtfsRestartDeleteSimpleRoot @ 0x1C01123FC (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C0112734 (NtfsRestartInsertSimpleRoot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 */

char __fastcall NtfsRestartChangeAttributeSize(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned int a4, char a5)
{
  __int64 v7; // rdx
  int v10; // edi
  const void *v11; // rdx
  int v12; // r10d
  int v13; // r8d
  int v14; // ecx
  char result; // al
  int v16; // [rsp+28h] [rbp-20h]

  v7 = *(unsigned int *)(a3 + 4);
  v10 = a4 - v7;
  v11 = (const void *)(a3 + v7);
  v12 = *(_DWORD *)(a2 + 24);
  v13 = *(_DWORD *)(a2 + 28) - v12;
  v14 = a2 + v12 - (_DWORD)v11;
  if ( v14 < 0
    || *(_DWORD *)(a2 + 28) > *(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL)
    || v13 < 0
    || v14 >= (unsigned int)v12
    || a3 > (unsigned __int64)v11
    || v10 > v13
    || v12 <= -v10 )
  {
    if ( !a5 )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 210014, 0, v16);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1680003345ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 210014LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 210014LL);
    }
    return 0;
  }
  else
  {
    memmove((void *)(a3 + a4), v11, v14);
    *(_DWORD *)(a2 + 24) += v10;
    result = 1;
    *(_DWORD *)(a3 + 4) = a4;
  }
  return result;
}
