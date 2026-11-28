/*
 * XREFs of ReadRestartTable @ 0x1C01B29D8
 * Callers:
 *     InitializeRestartState @ 0x1C0133BDC (InitializeRestartState.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     LfsTerminateLogQuery @ 0x1C0097AF8 (LfsTerminateLogQuery.c)
 *     NtfsCheckLogRecord @ 0x1C0097DD0 (NtfsCheckLogRecord.c)
 *     LfsReadLogRecord @ 0x1C009C1A8 (LfsReadLogRecord.c)
 *     NtfsCheckRestartTable @ 0x1C017E664 (NtfsCheckRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 */

__int16 *__fastcall ReadRestartTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v8; // r12
  __int64 v9; // r8
  unsigned __int16 v10; // ax
  int v11; // ecx
  unsigned int v12; // r14d
  int v13; // ecx
  __int16 *v14; // r15

  v8 = (_DWORD *)(a1 + 416);
  LfsReadLogRecord(*(_QWORD *)(a2 + 224), a3, 2, (_DWORD *)a4, (_DWORD *)(a1 + 416));
  if ( !NtfsCheckLogRecord(
          a2,
          a4,
          *(unsigned __int16 **)(a4 + 72),
          *(_DWORD *)(a4 + 64),
          *(_DWORD *)(a4 + 60),
          **(unsigned __int16 **)(a2 + 1288),
          *(_WORD *)(*(_QWORD *)(a2 + 1288) + 6LL),
          v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1966980, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE1001E0384LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1966980LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966980LL);
  }
  v10 = *(_WORD *)(v9 + 14);
  if ( v10 <= 1u )
    v11 = 0;
  else
    v11 = 8 * (v10 - 1);
  v12 = v11 + 40;
  v13 = *(unsigned __int16 *)(v9 + 4);
  if ( v12 != v13 )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1966991, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE6001E038FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1966991LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966991LL);
  }
  v14 = (__int16 *)(v9 + v12);
  if ( !NtfsCheckRestartTable(v14, *(_DWORD *)(a4 + 64) - v13, v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1966998, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE2001E0396LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1966998LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966998LL);
  }
  *a5 = *(_DWORD *)(a4 + 64) - v12;
  return v14;
}
