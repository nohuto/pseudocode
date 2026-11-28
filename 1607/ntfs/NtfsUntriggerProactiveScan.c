/*
 * XREFs of NtfsUntriggerProactiveScan @ 0x1C018A04C
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0144C04 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01803DC (NtfsCorruptLogPurgeRecords.c)
 *     NtfsDecideCorruption @ 0x1C0186850 (NtfsDecideCorruption.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C002411C (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUntriggerProactiveScan(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  char v7; // si
  struct _ERESOURCE *v8; // r14
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // dx
  __int64 v11; // r8
  __int64 v12; // rax
  int v13; // ecx

  v6 = 0;
  v7 = 0;
  v8 = (struct _ERESOURCE *)(a2 + 6824);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6824)) )
  {
    ExAcquireResourceExclusiveLite(v8, 1u);
    v7 = 1;
  }
  if ( !a3 )
    goto LABEL_13;
  v9 = *(_WORD *)(a3 + 6);
  v10 = *(_WORD *)(a2 + 7086);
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
  if ( (unsigned __int64)(v11 - v12) <= 0x8000 )
  {
    if ( v9 < v10 )
      goto LABEL_20;
  }
  else if ( v9 > v10 )
  {
    goto LABEL_20;
  }
  if ( v9 != v10 || (*(_QWORD *)a3 & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(a2 + 7080) & 0xFFFFFFFFFFFFuLL) )
  {
LABEL_13:
    if ( (*(_DWORD *)(a2 + 6932) & 4) != 0 )
    {
      v13 = *(_DWORD *)(a2 + 4);
      if ( (v13 & 0x8000823) == 1 && *(_QWORD *)(a2 + 184) )
      {
        if ( (v13 & 0x2000000) != 0 )
          v6 = -1073741662;
        else
          NtfsSetVolumeInformationFlags(a1, a2, 0x200u, 0, 0, 0LL);
      }
      else
      {
        v6 = (v13 & 0x20) != 0 ? -1073741431 : -1073741202;
      }
    }
  }
LABEL_20:
  if ( v7 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6824));
  return v6;
}
