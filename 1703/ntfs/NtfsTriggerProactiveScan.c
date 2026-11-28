/*
 * XREFs of NtfsTriggerProactiveScan @ 0x1C01A8BC8
 * Callers:
 *     NtfsDecideCorruption @ 0x1C01A5944 (NtfsDecideCorruption.c)
 *     NtfsForceProactiveScan @ 0x1C01A6640 (NtfsForceProactiveScan.c)
 *     NtfsProcessPseudoCorruption @ 0x1C01A7B24 (NtfsProcessPseudoCorruption.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C0024688 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTriggerFullChkdsk @ 0x1C01A8A38 (NtfsTriggerFullChkdsk.c)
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
  unsigned __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rax
  int v16; // ecx

  v6 = 0;
  v7 = 0;
  v8 = (struct _ERESOURCE *)(a2 + 6872);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6872)) )
  {
    ExAcquireResourceExclusiveLite(v8, 1u);
    v7 = 1;
  }
  if ( !a3 )
  {
    v15 = *(_QWORD *)(a2 + 7192);
    goto LABEL_15;
  }
  v9 = *(_WORD *)(a2 + 7134);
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
  v13 = v11 - v12;
  v14 = 0;
  if ( v13 <= 0x8000 )
    LOBYTE(v14) = v9 < v10;
  else
    LOBYTE(v14) = v9 > v10;
  if ( v14 || v9 == v10 && (*(_QWORD *)(a2 + 7128) & 0xFFFFFFFFFFFFuLL) < (*a3 & 0xFFFFFFFFFFFFuLL) )
  {
    v15 = *a3;
LABEL_15:
    *(_QWORD *)(a2 + 7128) = v15;
  }
  if ( (*(_DWORD *)(a2 + 6976) & 0x5000) != 0 )
  {
    v6 = NtfsTriggerFullChkdsk(a1, a2);
  }
  else if ( (*(_DWORD *)(a2 + 6980) & 4) == 0 )
  {
    v16 = *(_DWORD *)(a2 + 4);
    if ( (v16 & 0x8000823) == 1 && *(_QWORD *)(a2 + 184) )
    {
      if ( (v16 & 0x2000000) != 0 )
        v6 = -1073741662;
      else
        NtfsSetVolumeInformationFlags(a1, a2, 0x200u, 0x200u, 0, 0LL);
    }
    else
    {
      v6 = (v16 & 0x20) != 0 ? -1073741431 : -1073741202;
    }
  }
  if ( v7 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6872));
  return v6;
}
