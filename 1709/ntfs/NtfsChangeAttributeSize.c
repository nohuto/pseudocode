/*
 * XREFs of NtfsChangeAttributeSize @ 0x1C0108964
 * Callers:
 *     AddToIndex @ 0x1C00EFBC0 (AddToIndex.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0114838 (NtfsSetTotalAllocatedField.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     MakeRoomForAttribute @ 0x1C00A7748 (MakeRoomForAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsChangeAttributeSize(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v6; // r15
  bool v8; // zf
  __int64 v10; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r14
  int v15; // ebp
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)a4;
  v6 = *(_QWORD *)(a4 + 8);
  v8 = *(_QWORD *)(a4 + 48) == 0LL;
  v10 = *(_QWORD *)(a2 + 88);
  if ( v8 )
    v12 = *(unsigned int *)(a2 + 8);
  else
    v12 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  v13 = *(unsigned int *)(v10 + 352);
  FileOffset.QuadPart = v12 << *(_BYTE *)(v10 + 484);
  v14 = *(_QWORD *)(v10 + 48);
  if ( FileOffset.QuadPart + v13 > *(_QWORD *)(v14 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 328998, v10, *(_QWORD *)(v14 + 168) + 8LL, *(_QWORD *)(v14 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050526LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 328998LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v14 + 168) + 8, *(_QWORD *)(v14 + 168), 328998LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v14 + 264), &FileOffset, v13, *(_DWORD *)(a1 + 8) & 1, (PVOID *)(a4 + 16)) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329012LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329012LL);
  }
  v15 = a3 - *(_DWORD *)(v4 + 4);
  if ( *(_DWORD *)(v6 + 28) - *(_DWORD *)(v6 + 24) >= v15 )
    return 1;
  MakeRoomForAttribute(a1, a2, v15, a4);
  return 0;
}
