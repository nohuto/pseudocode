/*
 * XREFs of NtfsPreparePinWriteStream @ 0x1C00E9FAC
 * Callers:
 *     GetIndexBuffer @ 0x1C00EA1DC (GetIndexBuffer.c)
 *     NtfsExtendDataStream @ 0x1C01405E8 (NtfsExtendDataStream.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C01673E8 (NtfsWriteCorruptLogHeaderUnit.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsPreparePinWriteStream(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER a3,
        ULONG a4,
        __int64 a5,
        PVOID *a6,
        PVOID *a7)
{
  BOOLEAN result; // al
  LARGE_INTEGER v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  if ( a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329174, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x65000505D6LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329174LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329174LL);
  }
  result = CcPreparePinWrite(*(PFILE_OBJECT *)(a2 + 264), &v10, a4, 1u, *(_DWORD *)(a1 + 8) & 1, a6, a7);
  if ( !result )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329196LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329196LL);
  }
  return result;
}
