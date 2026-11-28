/*
 * XREFs of NtfsTriggerFullChkdsk @ 0x1C01923F0
 * Callers:
 *     NtfsDecideCorruption @ 0x1C018F390 (NtfsDecideCorruption.c)
 *     NtfsForceFullChkdsk @ 0x1C019000C (NtfsForceFullChkdsk.c)
 *     NtfsProcessPseudoCorruption @ 0x1C0191514 (NtfsProcessPseudoCorruption.c)
 *     NtfsTriggerProactiveScan @ 0x1C019257C (NtfsTriggerProactiveScan.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C00219D8 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsTriggerFullChkdsk(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  char v5; // si
  struct _ERESOURCE *v6; // r14
  int v7; // ecx

  v4 = 0;
  v5 = 0;
  v6 = (struct _ERESOURCE *)(a2 + 6816);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6816)) )
  {
    ExAcquireResourceExclusiveLite(v6, 1u);
    v5 = 1;
  }
  if ( (*(_DWORD *)(a2 + 6924) & 1) == 0 )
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
    ExReleaseResourceLite((PERESOURCE)(a2 + 6816));
  return v4;
}
