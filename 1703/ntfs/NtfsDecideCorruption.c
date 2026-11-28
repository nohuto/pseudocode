/*
 * XREFs of NtfsDecideCorruption @ 0x1C01A5944
 * Callers:
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C019F4C0 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01A7974 (NtfsProcessAttachedCorruptions.c)
 *     NtfsProcessPseudoCorruption @ 0x1C01A7B24 (NtfsProcessPseudoCorruption.c)
 *     NtfsSpotFixCorruption @ 0x1C01A813C (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C01A91A4 (NtfsVerifyCorruption.c)
 *     NtfsRepairItem @ 0x1C01DA16C (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C01A77D4 (NtfsPostCorruptionWorkItem.c)
 *     NtfsRemoveCorruptionLru @ 0x1C01A7C98 (NtfsRemoveCorruptionLru.c)
 *     NtfsTriggerFullChkdsk @ 0x1C01A8A38 (NtfsTriggerFullChkdsk.c)
 *     NtfsTriggerProactiveScan @ 0x1C01A8BC8 (NtfsTriggerProactiveScan.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01A8F6C (NtfsUninitializeCorruptionReference.c)
 *     NtfsUntriggerProactiveScan @ 0x1C01A8FA0 (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsDecideCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6, char a7)
{
  bool v8; // si
  bool v9; // r12
  bool v10; // r15
  bool v11; // di
  __int64 v12; // r13
  __int16 v13; // ax
  __int16 v14; // ax
  __int16 v15; // ax
  __int16 v16; // ax
  __int16 v17; // ax
  __int64 v18; // r13
  bool v19; // zf
  int v20; // esi
  unsigned int v21; // eax
  int v22; // edx
  char v24; // [rsp+30h] [rbp-48h]
  char v25; // [rsp+32h] [rbp-46h]
  char v26; // [rsp+34h] [rbp-44h]
  unsigned int v27; // [rsp+38h] [rbp-40h]

  v27 = 0;
  v26 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v25 = 0;
  v11 = 0;
  v24 = 0;
  v12 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6872)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6872), 1u);
    v26 = 1;
  }
  ++*(_DWORD *)(a2 + 4LL * a4 + 7324);
  if ( a4 > 10 )
  {
    if ( a4 != 11 )
    {
      if ( a4 != 12 )
      {
        if ( a4 == 13 )
        {
          if ( a6 && a7 )
            NtfsUntriggerProactiveScan(a1, a2, a6);
          goto LABEL_49;
        }
        if ( a4 == 14 )
        {
          v8 = (*(_WORD *)(v12 + 2) & 0x1000) == 0;
          goto LABEL_49;
        }
        if ( a4 != 15 )
        {
          if ( a4 != 16 )
          {
            if ( a4 != 17 )
              goto LABEL_49;
            v10 = 1;
            v25 = 1;
LABEL_31:
            v11 = 1;
            v24 = 1;
            goto LABEL_49;
          }
LABEL_48:
          v8 = 1;
          goto LABEL_49;
        }
        v16 = *(_WORD *)(v12 + 2);
        if ( (v16 & 0x40) != 0 )
          goto LABEL_49;
        v10 = (v16 & 2) != 0;
        v25 = v10;
      }
      v11 = 1;
      v24 = 1;
      goto LABEL_49;
    }
    v10 = 1;
    v25 = 1;
    v11 = 1;
    v24 = 1;
    goto LABEL_48;
  }
  if ( a4 == 10 )
  {
    v15 = *(_WORD *)(v12 + 2);
    if ( (v15 & 2) != 0 )
      v8 = (v15 & 0x1000) == 0;
    else
      v9 = (v15 & 4) != 0;
    goto LABEL_31;
  }
  if ( a4 )
  {
    switch ( a4 )
    {
      case 1:
        NtfsRemoveCorruptionLru(a2, a3);
        v11 = (*(_BYTE *)(v12 + 2) & 2) != 0;
        v24 = v11;
        break;
      case 2:
        v14 = *(_WORD *)(v12 + 2);
        if ( (v14 & 2) != 0 )
        {
          if ( (v14 & 0x1000) == 0 )
            v8 = 1;
        }
        else
        {
          v9 = 1;
        }
        v10 = v8;
        v25 = v8;
        v11 = v8;
        v24 = v8;
        break;
      case 3:
      case 4:
        if ( (*(_WORD *)(v12 + 2) & 0x1000) == 0 )
          v8 = 1;
        v10 = v8;
        v25 = v8;
        v11 = v8;
        v24 = v8;
        break;
      case 6:
      case 7:
        goto LABEL_16;
      case 9:
        v13 = *(_WORD *)(v12 + 2);
        if ( (v13 & 2) != 0 )
        {
          v8 = (v13 & 0x1000) == 0;
          break;
        }
        if ( (v13 & 4) != 0 )
LABEL_16:
          v9 = 1;
        break;
      default:
        break;
    }
  }
  else if ( (*(_WORD *)(v12 + 2) & 0x1000) == 0 )
  {
    v10 = (*(_WORD *)(v12 + 2) & 2) != 0;
    v25 = v10;
    v11 = v10;
    v24 = v10;
  }
LABEL_49:
  if ( !*(_WORD *)(v12 + 24) )
  {
    v11 = 0;
    v24 = 0;
    v10 = 0;
    v25 = 0;
    v9 = 0;
    v8 = 0;
  }
  if ( v9 )
  {
    v18 = a2;
    goto LABEL_61;
  }
  if ( v8 )
  {
    v17 = *(_WORD *)(v12 + 2);
    v18 = a2;
    if ( (v17 & 0x100) == 0 && ((v17 & 0x800) == 0 || (*(_DWORD *)(a2 + 6976) & 0x400) == 0) )
      goto LABEL_58;
LABEL_61:
    v20 = a1;
    v21 = NtfsTriggerFullChkdsk(a1, v18);
    goto LABEL_62;
  }
  v18 = a2;
LABEL_58:
  v19 = !v8;
  v20 = a1;
  if ( v19 )
    goto LABEL_63;
  v21 = NtfsTriggerProactiveScan(a1, v18, a6);
LABEL_62:
  v27 = v21;
LABEL_63:
  if ( v11 )
  {
    v11 = v24;
    if ( _InterlockedIncrement(&dword_1C007F5E4) > 1000 )
      v11 = 0;
    v10 = v25;
  }
  v22 = (v11 ? 2 : 0) | v10;
  if ( v22 )
    NtfsPostCorruptionWorkItem(v20, v22, (_DWORD)a3, a4, a5, *(_DWORD *)(v18 + 6980));
  NtfsUninitializeCorruptionReference(a3);
  if ( v26 )
    ExReleaseResourceLite((PERESOURCE)(v18 + 6872));
  return v27;
}
