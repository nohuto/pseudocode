/*
 * XREFs of NtfsCorruptLogDeleteRecords @ 0x1C019F800
 * Callers:
 *     NtfsCorruptLogPurgeRecords @ 0x1C019FD3C (NtfsCorruptLogPurgeRecords.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C0024688 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0141A54 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCorruptLogCountRecords @ 0x1C019F2E8 (NtfsCorruptLogCountRecords.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C01A15DC (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogDeleteRecords(__int64 a1, __int64 a2, unsigned __int64 a3, _DWORD *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r8
  int v10; // eax
  signed __int32 updated; // [rsp+30h] [rbp-28h]
  int v13; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  updated = 0;
  v13 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v8 = v7 + 7136;
  if ( a2 != *(_QWORD *)(v7 + 168) )
    v8 = v7 + 7208;
  if ( a3 && a3 != *(_QWORD *)(v8 + 40) )
  {
    if ( a3 == -1LL
      || a3 == *(_QWORD *)(v8 + 56)
      || (updated = NtfsCorruptLogCountRecords(a1, a2, v8, a3, &v13), updated >= 0) )
    {
      updated = NtfsUpdateCorruptLogHeader(a1, a2, v8, (unsigned __int64)&v14 & -(__int64)(v13 != 0), v13);
      if ( updated < 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_23;
        v9 = 4395836LL;
        goto LABEL_10;
      }
      if ( a4 )
        *a4 = *(_DWORD *)(v7 + 7120);
      if ( !*(_DWORD *)(v8 + 32) )
      {
        if ( a2 == *(_QWORD *)(v7 + 168) )
          *(_DWORD *)(v7 + 6980) &= ~8u;
        else
          *(_DWORD *)(v7 + 6980) &= ~2u;
        v10 = *(_DWORD *)(v7 + 6980);
        if ( (v10 & 7) == 0 )
          *(_DWORD *)(v7 + 6980) = v10 & 0xFFFFFFEF;
        NtfsUpdateProjectedCorruptionState(a1, v7);
        NtfsSetVolumeInformationFlags(a1, v7, 0, 0, 0, 0LL);
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v9 = 4395823LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, updated, v9);
    }
  }
LABEL_23:
  if ( NtfsStatusDebugFlags && updated )
    NtfsStatusTraceAndDebugInternal(0LL, updated, 4395879LL);
  return (unsigned int)updated;
}
