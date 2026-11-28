/*
 * XREFs of NtfsRepairRedirect @ 0x1C01EE064
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01E8F58 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01E9CFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairClearInUse @ 0x1C01EAC88 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01EAEBC (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01EBDB8 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 *     NtfsRepairSegmentNumber @ 0x1C01EE160 (NtfsRepairSegmentNumber.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01EFF4C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F06E8 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixScb @ 0x1C01F1DA8 (NtfsVerifyAndFixScb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C01B6CD8 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsSpotFixCorruption @ 0x1C01BAC5C (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C01BBCBC (NtfsVerifyCorruption.c)
 */

__int64 __fastcall NtfsRepairRedirect(__int64 a1, __int64 a2, __int64 *a3, char a4)
{
  __int64 v4; // rbx
  __int16 v8; // cx
  int fixed; // ebx
  int v10; // eax

  v4 = a2 + 96;
  NtfsBuildCorruptionCtx_SelfHealingResult((__int64 *)(a2 + 96), a3[10], a3[11], a3[12], a3[13]);
  v8 = *(_WORD *)(*(_QWORD *)v4 + 2LL);
  if ( (v8 & 2) != 0 )
  {
    v10 = NtfsVerifyCorruption(a1, *(_QWORD *)(a1 + 64), v4, (_QWORD *)(a2 + 128));
    if ( v10 >= 0 )
      v10 = 1073743879;
    fixed = v10;
  }
  else if ( (v8 & 4) != 0 )
  {
    fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 64), v4, (_QWORD *)(a2 + 128));
    if ( fixed >= 0 )
      fixed = 1073743879;
  }
  else
  {
    fixed = -1073739768;
  }
  *(_DWORD *)(a2 + 16) |= 0x8000u;
  if ( !a4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( fixed )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)fixed, 3030252LL);
    }
    NtfsRaiseStatusInternal(a1, fixed, 0, 0, 3030252LL);
  }
  return (unsigned int)fixed;
}
