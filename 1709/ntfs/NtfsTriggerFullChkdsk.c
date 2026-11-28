/*
 * XREFs of NtfsTriggerFullChkdsk @ 0x1C01BB558
 * Callers:
 *     NtfsDecideCorruption @ 0x1C01B8574 (NtfsDecideCorruption.c)
 *     NtfsForceFullChkdsk @ 0x1C01B918C (NtfsForceFullChkdsk.c)
 *     NtfsProcessPseudoCorruption @ 0x1C01BA648 (NtfsProcessPseudoCorruption.c)
 *     NtfsTriggerProactiveScan @ 0x1C01BB6E8 (NtfsTriggerProactiveScan.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C00294CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsTriggerFullChkdsk(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  char v5; // si
  struct _ERESOURCE *v6; // r14
  int v7; // ecx

  v4 = 0;
  v5 = 0;
  v6 = (struct _ERESOURCE *)(a2 + 6808);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6808)) )
  {
    ExAcquireResourceExclusiveLite(v6, 1u);
    v5 = 1;
  }
  if ( (*(_DWORD *)(a2 + 6916) & 1) == 0 )
  {
    v7 = *(_DWORD *)(a2 + 4);
    if ( (v7 & 0x8000823) == 1 && *(_QWORD *)(a2 + 184) )
    {
      if ( (v7 & 0x2000000) != 0 )
        v4 = -1073741662;
      else
        NtfsSetVolumeInformationFlags(a1, a2, 0x100u, 0x100u, 0, 0LL);
    }
    else
    {
      v4 = (v7 & 0x20) != 0 ? -1073741431 : -1073741202;
    }
  }
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6808));
  return v4;
}
