/*
 * XREFs of NtfsTriggerProactiveScan @ 0x1C019257C
 * Callers:
 *     NtfsDecideCorruption @ 0x1C018F390 (NtfsDecideCorruption.c)
 *     NtfsForceProactiveScan @ 0x1C0190098 (NtfsForceProactiveScan.c)
 *     NtfsProcessPseudoCorruption @ 0x1C0191514 (NtfsProcessPseudoCorruption.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C00219D8 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTriggerFullChkdsk @ 0x1C01923F0 (NtfsTriggerFullChkdsk.c)
 */

__int64 __fastcall NtfsTriggerProactiveScan(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v6; // edi
  char v7; // r14
  struct _ERESOURCE *v8; // r15
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // dx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // ecx

  v6 = 0;
  v7 = 0;
  v8 = (struct _ERESOURCE *)(a2 + 6816);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6816)) )
  {
    ExAcquireResourceExclusiveLite(v8, 1u);
    v7 = 1;
  }
  if ( !a3 )
  {
    v13 = *(_QWORD *)(a2 + 7136);
    goto LABEL_15;
  }
  v9 = *(_WORD *)(a2 + 7078);
  v10 = *((_WORD *)a3 + 3);
  if ( v9 >= v10 )
  {
    v12 = v10;
    v11 = v9;
  }
  else
  {
    v11 = v10;
    v12 = v9;
  }
  if ( (unsigned __int64)(v11 - v12) > 0x8000 )
  {
    if ( v9 <= v10 )
      goto LABEL_11;
LABEL_13:
    v13 = *a3;
LABEL_15:
    *(_QWORD *)(a2 + 7072) = v13;
    goto LABEL_16;
  }
  if ( v9 < v10 )
    goto LABEL_13;
LABEL_11:
  if ( v9 == v10 && (*(_QWORD *)(a2 + 7072) & 0xFFFFFFFFFFFFuLL) < (*a3 & 0xFFFFFFFFFFFFuLL) )
    goto LABEL_13;
LABEL_16:
  if ( (*(_DWORD *)(a2 + 6920) & 0x5000) != 0 )
  {
    v6 = NtfsTriggerFullChkdsk(a1, a2);
  }
  else if ( (*(_DWORD *)(a2 + 6924) & 4) == 0 )
  {
    v14 = *(_DWORD *)(a2 + 4);
    if ( (v14 & 0x8000823) == 1 && *(_QWORD *)(a2 + 184) )
    {
      if ( (v14 & 0x2000000) != 0 )
        v6 = -1073741662;
      else
        NtfsSetVolumeInformationFlags(a1, a2, 0x200u, 0x200u, 0, 0LL);
    }
    else
    {
      v6 = (v14 & 0x20) != 0 ? -1073741431 : -1073741202;
    }
  }
  if ( v7 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6816));
  return v6;
}
