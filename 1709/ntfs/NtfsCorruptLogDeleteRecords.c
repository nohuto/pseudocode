/*
 * XREFs of NtfsCorruptLogDeleteRecords @ 0x1C01B2BD0
 * Callers:
 *     NtfsCorruptLogPurgeRecords @ 0x1C01B30B4 (NtfsCorruptLogPurgeRecords.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C00294CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C012049C (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCorruptLogCountRecords @ 0x1C01B26B8 (NtfsCorruptLogCountRecords.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C01B4328 (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogDeleteRecords(__int64 a1, __int64 a2, unsigned __int64 a3, _DWORD *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // r8
  int v11; // eax
  int updated; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = a3;
  updated = 0;
  v14 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v8 = 7072LL;
  if ( a2 != *(_QWORD *)(v7 + 168) )
    v8 = 7144LL;
  v9 = v7 + v8;
  if ( a3 && a3 != *(_QWORD *)(v9 + 40) )
  {
    if ( a3 == -1LL
      || a3 == *(_QWORD *)(v9 + 56)
      || (updated = NtfsCorruptLogCountRecords(7144LL, a2, v9, a3, &v14), updated >= 0) )
    {
      updated = NtfsUpdateCorruptLogHeader(a1, a2, v9, (unsigned __int64)&v15 & -(__int64)(v14 != 0), v14);
      if ( updated < 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_23;
        v10 = 4395839LL;
        goto LABEL_10;
      }
      if ( a4 )
        *a4 = *(_DWORD *)(v7 + 7056);
      if ( !*(_DWORD *)(v9 + 32) )
      {
        if ( a2 == *(_QWORD *)(v7 + 168) )
          *(_DWORD *)(v7 + 6916) &= ~8u;
        else
          *(_DWORD *)(v7 + 6916) &= ~2u;
        v11 = *(_DWORD *)(v7 + 6916);
        if ( (v11 & 7) == 0 )
          *(_DWORD *)(v7 + 6916) = v11 & 0xFFFFFFEF;
        NtfsUpdateProjectedCorruptionState(a1, v7);
        NtfsSetVolumeInformationFlags(a1, v7, 0, 0, 0, 0LL);
      }
    }
    else if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = 4395826LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)updated, v10);
    }
  }
LABEL_23:
  if ( (_BYTE)NtfsStatusDebugFlags && updated )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)updated, 4395882LL);
  return (unsigned int)updated;
}
