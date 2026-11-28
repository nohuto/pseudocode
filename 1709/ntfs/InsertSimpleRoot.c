/*
 * XREFs of InsertSimpleRoot @ 0x1C00FD330
 * Callers:
 *     AddToIndex @ 0x1C00EFBC0 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C00FD29C (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C00FD5E0 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall InsertSimpleRoot(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // r12
  __int64 v8; // r13
  PVOID v9; // r14
  __int64 v10; // r15
  __int64 v11; // rdx
  char v12; // cl
  __int64 v13; // r8
  __int64 v14; // rdx
  char v15; // cl
  __int64 v16; // r8
  __int64 result; // rax
  _QWORD *v18; // [rsp+80h] [rbp-48h]

  v7 = *(_QWORD *)(a2 + 176);
  v8 = a4[1];
  v9 = (PVOID)*a4;
  v10 = *(_QWORD *)(a4[12] + 24LL);
  if ( a4[6] )
  {
    v12 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
    v13 = *(unsigned int *)(a4[4] + 16LL);
  }
  else
  {
    v11 = *(_QWORD *)(a2 + 168);
    v12 = *(_BYTE *)(*(_QWORD *)(v11 + 88) + 484LL);
    v13 = *(unsigned int *)(v11 + 8);
  }
  v18 = a4 + 2;
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
    (LARGE_INTEGER)(v13 << v12),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 352LL),
    (PVOID *)a4 + 2);
  if ( !(unsigned __int8)NtfsRestartInsertSimpleRoot(a1, a3, v8, v9, v10) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1317734,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12F00141B66LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317734LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317734LL);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 680));
  if ( a4[6] )
  {
    v15 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
    v16 = *(unsigned int *)(a4[4] + 16LL);
  }
  else
  {
    v14 = *(_QWORD *)(a2 + 168);
    v15 = *(_BYTE *)(*(_QWORD *)(v14 + 88) + 484LL);
    v16 = *(unsigned int *)(v14 + 8);
  }
  result = NtfsWriteLog(
             a1,
             *(_QWORD *)(v7 + 48),
             *v18,
             12,
             v10,
             *(unsigned __int16 *)(v10 + 8),
             13,
             0LL,
             0,
             v16 << v15,
             (unsigned __int16)v9 - (unsigned __int16)v8,
             (unsigned __int16)v10 - (unsigned __int16)v9,
             *(_DWORD *)(v7 + 352));
  *(_QWORD *)(v8 + 8) = result;
  return result;
}
