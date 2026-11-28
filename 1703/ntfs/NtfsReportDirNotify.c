/*
 * XREFs of NtfsReportDirNotify @ 0x1C00FAE50
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C0001D74 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00EF048 (NtfsUpdateAllInformation.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0114314 (NtfsRemoveDataAttributes.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0013AB0 (NtfsIncrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNotifyFilterReportChange @ 0x1C00FB290 (NtfsNotifyFilterReportChange.c)
 *     TxfTransAddTxfScbToPendingList @ 0x1C0153170 (TxfTransAddTxfScbToPendingList.c)
 *     TxfInsertIsoNames @ 0x1C0153274 (TxfInsertIsoNames.c)
 *     TxfLookupIsoName @ 0x1C0154F24 (TxfLookupIsoName.c)
 *     TxfDeleteIsoNames @ 0x1C01F034C (TxfDeleteIsoNames.c)
 */

void __fastcall NtfsReportDirNotify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9)
{
  __int64 v9; // rsi
  bool v10; // r15
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // r12
  __int64 v14; // r14
  __int64 v15; // rcx
  int v16; // r13d
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // r8
  __int64 v20; // r12
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // r12
  char v24; // [rsp+51h] [rbp-77h]
  __int64 v25; // [rsp+58h] [rbp-70h]
  __int64 v26; // [rsp+68h] [rbp-60h]
  __int16 v27; // [rsp+78h] [rbp-50h] BYREF
  char v28; // [rsp+7Ah] [rbp-4Eh]
  char v29; // [rsp+7Bh] [rbp-4Dh]
  __int64 v30; // [rsp+80h] [rbp-48h]
  int v32; // [rsp+D8h] [rbp+10h] BYREF
  unsigned __int16 *v33; // [rsp+E8h] [rbp+20h]

  v33 = a4;
  v9 = 0LL;
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 360);
  v25 = v11;
  v12 = 0LL;
  v32 = 0;
  v24 = 0;
  v13 = 0LL;
  v26 = 0LL;
  v14 = a2;
  if ( a2 && *(_WORD *)a2 == 1803 )
  {
    v26 = a2;
    v14 = *(_QWORD *)(a2 + 24);
    v13 = *(_QWORD *)(a2 + 40);
  }
  if ( v14 )
  {
    v15 = *(_QWORD *)(a1 + 72);
    if ( v15 && v11 )
    {
      v20 = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 48LL);
      v21 = *(_QWORD *)(v20 + 32);
      if ( v21 )
      {
        v22 = *(_QWORD *)(v21 + 80);
        if ( v22 )
        {
          if ( *(_DWORD *)(v22 + 36) || (*(_DWORD *)(v22 + 4) & 2) != 0 )
            v32 = 1;
        }
      }
      v23 = *(_QWORD *)(v20 + 24);
      v11 = v25;
      if ( v23 )
        v13 = *(_QWORD *)(v23 + 168);
      else
        v13 = 0LL;
    }
    v16 = a8;
    if ( *(_DWORD *)(a3 + 2444) )
      NtfsNotifyFilterReportChange(v14, (_DWORD)a4, (unsigned __int16)a5, a7, a8, a6, a9, v11);
    if ( !v25 )
      goto LABEL_47;
    if ( v32 )
      goto LABEL_47;
    if ( v13 )
    {
      v17 = *(_QWORD *)(v13 + 304);
      if ( v17 )
      {
        if ( !*(_QWORD *)(v17 + 24) )
          goto LABEL_47;
      }
    }
    v9 = *(_QWORD *)(v14 + 512);
    if ( !v9 )
      goto LABEL_47;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 64) + 136LL), 1u);
    v24 = 1;
    v27 = 0;
    v28 = (unsigned __int64)(*v33 - a5) >> 1;
    v29 = 0;
    v30 = *((_QWORD *)v33 + 1) + a5;
    v12 = TxfLookupIsoName(v9, &v27, 1LL, 0LL, &v32);
    if ( v12 )
      goto LABEL_16;
    if ( v26 )
    {
      v10 = *(_BYTE *)(*(_QWORD *)(v26 + 208) + 65LL) == 2;
      if ( *(_BYTE *)(*(_QWORD *)(v26 + 208) + 65LL) == 2 )
      {
LABEL_47:
        if ( v12 && !*(_BYTE *)(v12 + 3) && *(__int16 *)v12 >= 0 )
          TxfDeleteIsoNames(v9, v12, v10);
        if ( v24 )
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 64) + 136LL));
        return;
      }
    }
    v19 = v10 ? 0LL : *((_QWORD *)v33 + 1) + a5;
    TxfInsertIsoNames(a1, v14, v19);
    if ( v10 )
    {
      *(_QWORD *)(*(_QWORD *)(v12 + 8) + 24LL) = v25;
    }
    else
    {
      *(_QWORD *)(v12 + 24) = v25;
      if ( v13 )
        *(_QWORD *)(v12 + 16) = *(_QWORD *)(v13 + 8);
    }
    if ( (unsigned __int8)TxfTransAddTxfScbToPendingList(v25, *(_QWORD *)(v14 + 512), 0LL) )
    {
LABEL_16:
      v18 = 0;
    }
    else
    {
      v18 = 1;
      ++*(_DWORD *)(*(_QWORD *)(v14 + 512) + 28LL);
    }
    if ( v16 != 1 )
    {
      if ( v16 != 2 )
      {
        if ( v16 == 3 )
          goto LABEL_20;
        if ( v16 != 4 )
        {
          if ( v16 != 5 )
          {
            if ( v16 == 6 )
            {
              *(_BYTE *)(v12 + 3) &= ~0x40u;
            }
            else if ( v16 == 7 )
            {
              *(_BYTE *)(v12 + 3) &= ~0x20u;
            }
            else if ( v16 != 8 )
            {
              LOBYTE(v16) = 3;
            }
            goto LABEL_20;
          }
          LOBYTE(v16) = 1;
          goto LABEL_24;
        }
        LOBYTE(v16) = 2;
      }
      *(_BYTE *)(v12 + 3) &= ~1u;
      if ( !v18 )
        TxfTransAddTxfScbToPendingList(v25, *(_QWORD *)(v14 + 512), 1LL);
      goto LABEL_20;
    }
LABEL_24:
    *(_BYTE *)(v12 + 3) &= ~2u;
LABEL_20:
    *(_BYTE *)(v12 + 3) |= 1 << (v16 - 1);
    if ( !*(_QWORD *)(v9 + 48) )
    {
      NtfsIncrementCloseCounts(v14, 0, 0);
      *(_QWORD *)(v9 + 48) = v14;
    }
    goto LABEL_47;
  }
}
