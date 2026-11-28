/*
 * XREFs of NtfsReportDirNotify @ 0x1C00F68E8
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C00163F4 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00F641C (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0112C0C (NtfsRemoveDataAttributes.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNotifyFilterReportChange @ 0x1C00F6C90 (NtfsNotifyFilterReportChange.c)
 *     TxfLookupIsoName @ 0x1C014ABFC (TxfLookupIsoName.c)
 *     TxfDeleteIsoNames @ 0x1C01DD768 (TxfDeleteIsoNames.c)
 *     TxfInsertIsoNames @ 0x1C01DE304 (TxfInsertIsoNames.c)
 *     TxfTransAddTxfScbToPendingList @ 0x1C01F3FC4 (TxfTransAddTxfScbToPendingList.c)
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
  bool v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // r12
  __int64 v14; // r15
  __int64 v15; // rcx
  int v16; // r13d
  __int64 v17; // rax
  __int64 v18; // r8
  int v19; // ecx
  char v20; // al
  __int64 v21; // r12
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r12
  char v25; // [rsp+51h] [rbp-77h]
  __int64 v26; // [rsp+58h] [rbp-70h]
  __int64 v27; // [rsp+68h] [rbp-60h]
  __int16 v28; // [rsp+78h] [rbp-50h] BYREF
  char v29; // [rsp+7Ah] [rbp-4Eh]
  char v30; // [rsp+7Bh] [rbp-4Dh]
  __int64 v31; // [rsp+80h] [rbp-48h]
  int v33; // [rsp+D8h] [rbp+10h] BYREF
  unsigned __int16 *v34; // [rsp+E8h] [rbp+20h]

  v34 = a4;
  v9 = 0LL;
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 360);
  v26 = v11;
  v12 = 0LL;
  v33 = 0;
  v25 = 0;
  v13 = 0LL;
  v27 = 0LL;
  v14 = a2;
  if ( a2 && *(_WORD *)a2 == 1803 )
  {
    v27 = a2;
    v14 = *(_QWORD *)(a2 + 24);
    v13 = *(_QWORD *)(a2 + 40);
  }
  if ( v14 )
  {
    v15 = *(_QWORD *)(a1 + 72);
    if ( v15 && v11 )
    {
      v21 = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 48LL);
      v22 = *(_QWORD *)(v21 + 32);
      if ( v22 )
      {
        v23 = *(_QWORD *)(v22 + 80);
        if ( v23 )
        {
          if ( *(_DWORD *)(v23 + 36) || (*(_DWORD *)(v23 + 4) & 2) != 0 )
            v33 = 1;
        }
      }
      v24 = *(_QWORD *)(v21 + 24);
      v11 = v26;
      if ( v24 )
        v13 = *(_QWORD *)(v24 + 168);
      else
        v13 = 0LL;
    }
    v16 = a8;
    if ( *(_DWORD *)(a3 + 2396) )
      NtfsNotifyFilterReportChange(v14, (_DWORD)a4, (unsigned __int16)a5, a7, a8, a6, a9, v11);
    if ( !v26 )
      goto LABEL_47;
    if ( v33 )
      goto LABEL_47;
    if ( v13 )
    {
      v17 = *(_QWORD *)(v13 + 296);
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
    v25 = 1;
    v28 = 0;
    v29 = (unsigned __int64)(*v34 - a5) >> 1;
    v30 = 0;
    v31 = *((_QWORD *)v34 + 1) + a5;
    v12 = TxfLookupIsoName(v9, &v28, 1LL, 0LL, &v33);
    if ( v12 )
      goto LABEL_27;
    if ( v27 )
    {
      v10 = *(_BYTE *)(*(_QWORD *)(v27 + 208) + 65LL) == 2;
      if ( *(_BYTE *)(*(_QWORD *)(v27 + 208) + 65LL) == 2 )
      {
LABEL_47:
        if ( v12 && !*(_BYTE *)(v12 + 3) && *(__int16 *)v12 >= 0 )
          TxfDeleteIsoNames(v9, v12, v10);
        if ( v25 )
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 64) + 136LL));
        return;
      }
    }
    v18 = v10 ? 0LL : *((_QWORD *)v34 + 1) + a5;
    TxfInsertIsoNames(a1, v14, v18);
    if ( v10 )
    {
      *(_QWORD *)(*(_QWORD *)(v12 + 8) + 24LL) = v26;
    }
    else
    {
      *(_QWORD *)(v12 + 24) = v26;
      if ( v13 )
        *(_QWORD *)(v12 + 16) = *(_QWORD *)(v13 + 8);
    }
    if ( (unsigned __int8)TxfTransAddTxfScbToPendingList(v26, *(_QWORD *)(v14 + 512), 0LL) )
    {
LABEL_27:
      v19 = 0;
    }
    else
    {
      v19 = 1;
      ++*(_DWORD *)(*(_QWORD *)(v14 + 512) + 28LL);
    }
    if ( v16 == 1 )
      goto LABEL_43;
    if ( v16 != 2 )
    {
      if ( v16 == 3 )
        goto LABEL_45;
      if ( v16 != 4 )
      {
        if ( v16 != 5 )
        {
          if ( v16 == 6 )
          {
            v20 = *(_BYTE *)(v12 + 3) & 0xBF;
          }
          else
          {
            if ( v16 != 7 )
            {
              if ( v16 != 8 )
                LOBYTE(v16) = 3;
              goto LABEL_45;
            }
            v20 = *(_BYTE *)(v12 + 3) & 0xDF;
          }
          goto LABEL_44;
        }
        LOBYTE(v16) = 1;
LABEL_43:
        v20 = *(_BYTE *)(v12 + 3) & 0xFD;
LABEL_44:
        *(_BYTE *)(v12 + 3) = v20;
LABEL_45:
        *(_BYTE *)(v12 + 3) |= 1 << (v16 - 1);
        if ( !*(_QWORD *)(v9 + 48) )
        {
          NtfsIncrementCloseCounts(v14, 0, 0);
          *(_QWORD *)(v9 + 48) = v14;
        }
        goto LABEL_47;
      }
      LOBYTE(v16) = 2;
    }
    *(_BYTE *)(v12 + 3) &= ~1u;
    if ( !v19 )
      TxfTransAddTxfScbToPendingList(v26, *(_QWORD *)(v14 + 512), 1LL);
    goto LABEL_45;
  }
}
