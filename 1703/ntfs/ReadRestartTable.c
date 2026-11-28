/*
 * XREFs of ReadRestartTable @ 0x1C01D0490
 * Callers:
 *     InitializeRestartState @ 0x1C012CAD4 (InitializeRestartState.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     LfsReadLogRecord @ 0x1C009E8FC (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C009F894 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C009FB80 (LfsTerminateLogQuery.c)
 *     NtfsCheckRestartTable @ 0x1C019E170 (NtfsCheckRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 */

char *__fastcall ReadRestartTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v8; // r15
  unsigned __int16 *v9; // r14
  char v10; // al
  int v11; // ebx
  unsigned __int16 v12; // ax

  v8 = (_DWORD *)(a1 + 416);
  LfsReadLogRecord(*(_QWORD *)(a2 + 224), a3, 2, (_DWORD *)a4, (_DWORD *)(a1 + 416));
  v9 = *(unsigned __int16 **)(a4 + 72);
  v10 = NtfsCheckLogRecord(
          a2,
          a4,
          v9,
          *(_DWORD *)(a4 + 64),
          *(_DWORD *)(a4 + 60),
          **(unsigned __int16 **)(a2 + 1336),
          *(_WORD *)(*(_QWORD *)(a2 + 1336) + 6LL),
          v8);
  v11 = 0;
  if ( !v10 )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1966977, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE1001E0381LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1966977LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966977LL);
  }
  if ( !NtfsCheckRestartTable((__int16 *)((char *)v9 + v9[2]), *(_DWORD *)(a4 + 64) - v9[2], v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1966988, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE2001E038CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1966988LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966988LL);
  }
  v12 = v9[7];
  if ( v12 > 1u )
    v11 = 8 * (v12 - 1);
  *a5 = *(_DWORD *)(a4 + 64) - (v11 + 40);
  return (char *)v9 + (unsigned int)(v11 + 40);
}
