/*
 * XREFs of NtfsCorruptLogDeleteRecords @ 0x1C0189380
 * Callers:
 *     NtfsCorruptLogPurgeRecords @ 0x1C0189850 (NtfsCorruptLogPurgeRecords.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C00219D8 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01081E0 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCorruptLogCountRecords @ 0x1C0188E94 (NtfsCorruptLogCountRecords.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C018AAAC (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogDeleteRecords(__int64 a1, __int64 a2, unsigned __int64 a3, _DWORD *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // r8d
  int v10; // eax
  NTSTATUS updated; // [rsp+30h] [rbp-28h]
  int v13; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  updated = 0;
  v13 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v8 = v7 + 7080;
  if ( a2 != *(_QWORD *)(v7 + 168) )
    v8 = v7 + 7152;
  if ( a3 && a3 != *(_QWORD *)(v8 + 40) )
  {
    if ( a3 == -1LL
      || a3 == *(_QWORD *)(v8 + 56)
      || (updated = NtfsCorruptLogCountRecords(a1, a2, v8, a3, &v13), updated >= 0) )
    {
      updated = NtfsUpdateCorruptLogHeader(a1, a2, v8, (unsigned __int64)&v14 & -(__int64)(v13 != 0), v13);
      if ( updated < 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_23;
        v9 = 4395836;
        goto LABEL_10;
      }
      if ( a4 )
        *a4 = *(_DWORD *)(v7 + 7064);
      if ( !*(_DWORD *)(v8 + 32) )
      {
        if ( a2 == *(_QWORD *)(v7 + 168) )
          *(_DWORD *)(v7 + 6924) &= ~8u;
        else
          *(_DWORD *)(v7 + 6924) &= ~2u;
        v10 = *(_DWORD *)(v7 + 6924);
        if ( (v10 & 7) == 0 )
          *(_DWORD *)(v7 + 6924) = v10 & 0xFFFFFFEF;
        NtfsUpdateProjectedCorruptionState(a1, v7);
        NtfsSetVolumeInformationFlags(a1, v7, 0, 0, 0, 0LL);
      }
    }
    else if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 4395823;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, updated, v9);
    }
  }
LABEL_23:
  if ( (_BYTE)NtfsStatusDebugFlags && updated )
    NtfsStatusTraceAndDebugInternal(0LL, updated, 4395879);
  return (unsigned int)updated;
}
