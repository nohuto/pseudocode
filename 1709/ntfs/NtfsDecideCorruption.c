/*
 * XREFs of NtfsDecideCorruption @ 0x1C01B8574
 * Callers:
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01B2890 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01BA498 (NtfsProcessAttachedCorruptions.c)
 *     NtfsProcessPseudoCorruption @ 0x1C01BA648 (NtfsProcessPseudoCorruption.c)
 *     NtfsSpotFixCorruption @ 0x1C01BAC5C (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C01BBCBC (NtfsVerifyCorruption.c)
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C01BA2F8 (NtfsPostCorruptionWorkItem.c)
 *     NtfsRemoveCorruptionLru @ 0x1C01BA7BC (NtfsRemoveCorruptionLru.c)
 *     NtfsTriggerFullChkdsk @ 0x1C01BB558 (NtfsTriggerFullChkdsk.c)
 *     NtfsTriggerProactiveScan @ 0x1C01BB6E8 (NtfsTriggerProactiveScan.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01BBA84 (NtfsUninitializeCorruptionReference.c)
 *     NtfsUntriggerProactiveScan @ 0x1C01BBAB8 (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsDecideCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6, char a7)
{
  bool v8; // r14
  bool v9; // r15
  bool v10; // si
  bool v11; // bl
  __int64 v12; // r13
  __int16 v13; // ax
  __int16 v14; // cx
  __int16 v15; // cx
  __int16 v16; // ax
  __int16 v17; // ax
  __int16 v18; // ax
  int v19; // r14d
  unsigned int v20; // eax
  int v21; // edx
  char v23; // [rsp+30h] [rbp-48h]
  char v24; // [rsp+32h] [rbp-46h]
  char v25; // [rsp+34h] [rbp-44h]
  unsigned int v26; // [rsp+38h] [rbp-40h]

  v26 = 0;
  v25 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v24 = 0;
  v11 = 0;
  v23 = 0;
  v12 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6808)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6808), 1u);
    v25 = 1;
  }
  ++*(_DWORD *)(a2 + 4LL * a4 + 7260);
  if ( a4 > 10 )
  {
    switch ( a4 )
    {
      case 11:
        v8 = 1;
        break;
      case 12:
LABEL_46:
        v11 = 1;
        goto LABEL_47;
      case 13:
        if ( a6 && a7 )
          NtfsUntriggerProactiveScan(a1, a2, a6);
        goto LABEL_48;
      case 14:
        v8 = (*(_WORD *)(v12 + 2) & 0x1000) == 0;
        goto LABEL_48;
      case 15:
        v17 = *(_WORD *)(v12 + 2);
        if ( (v17 & 0x40) == 0 )
        {
          v11 = 1;
          v23 = 1;
          v10 = (v17 & 2) != 0;
          v24 = v10;
        }
        goto LABEL_48;
      case 16:
        v8 = 1;
        goto LABEL_48;
      case 17:
        break;
      default:
        goto LABEL_48;
    }
    v24 = 1;
    v10 = 1;
    goto LABEL_46;
  }
  switch ( a4 )
  {
    case 10:
      v16 = *(_WORD *)(v12 + 2);
      if ( (v16 & 2) != 0 )
        v8 = (v16 & 0x1000) == 0;
      else
        v9 = (v16 & 4) != 0;
      goto LABEL_46;
    case 0:
      v15 = *(_WORD *)(v12 + 2);
      if ( (v15 & 0x1000) == 0 )
      {
        v10 = (v15 & 2) != 0;
        v24 = v10;
      }
      v11 = v10;
      goto LABEL_47;
    case 1:
      NtfsRemoveCorruptionLru(a2, a3);
      v11 = (*(_BYTE *)(v12 + 2) & 2) != 0;
      goto LABEL_47;
    case 2:
      v14 = *(_WORD *)(v12 + 2);
      if ( (v14 & 2) != 0 )
        v8 = (v14 & 0x1000) == 0;
      else
        v9 = 1;
      v10 = v8;
      v24 = v8;
      v11 = v8;
      goto LABEL_47;
    case 3:
    case 4:
      v10 = (*(_WORD *)(v12 + 2) & 0x1000) == 0;
      v24 = v10;
      v11 = v10;
      v8 = v10;
LABEL_47:
      v23 = v11;
      goto LABEL_48;
    case 6:
    case 7:
      goto LABEL_16;
  }
  if ( a4 != 9 )
    goto LABEL_48;
  v13 = *(_WORD *)(v12 + 2);
  if ( (v13 & 2) != 0 )
  {
    v8 = (v13 & 0x1000) == 0;
    goto LABEL_48;
  }
  if ( (v13 & 4) != 0 )
LABEL_16:
    v9 = 1;
LABEL_48:
  if ( !*(_WORD *)(v12 + 24) )
  {
    v11 = 0;
    v23 = 0;
    v10 = 0;
    v24 = 0;
    v9 = 0;
    v8 = 0;
  }
  if ( v9 )
    goto LABEL_57;
  if ( v8 )
  {
    v18 = *(_WORD *)(v12 + 2);
    if ( (v18 & 0x100) == 0 && ((v18 & 0x800) == 0 || (*(_DWORD *)(a2 + 6912) & 0x400) == 0) )
    {
      v19 = a1;
      v20 = NtfsTriggerProactiveScan(a1, a2, a6);
LABEL_56:
      v26 = v20;
      goto LABEL_59;
    }
LABEL_57:
    v19 = a1;
    v20 = NtfsTriggerFullChkdsk(a1, a2);
    goto LABEL_56;
  }
  v19 = a1;
LABEL_59:
  if ( v11 )
  {
    v11 = v23;
    if ( _InterlockedIncrement(&dword_1C0084624) > 1000 )
      v11 = 0;
    v10 = v24;
  }
  v21 = (v11 ? 2 : 0) | v10;
  if ( v21 )
    NtfsPostCorruptionWorkItem(v19, v21, (_DWORD)a3, a4, a5, *(_DWORD *)(a2 + 6916));
  NtfsUninitializeCorruptionReference(a3);
  if ( v25 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6808));
  return v26;
}
