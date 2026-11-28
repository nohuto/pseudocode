/*
 * XREFs of TxfRemoveLink @ 0x1C0162BC8
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     TxfGetSnappedDupInfo @ 0x1C002BF2C (TxfGetSnappedDupInfo.c)
 *     TxfLongAndShortFromRemovedNamePair @ 0x1C002BF84 (TxfLongAndShortFromRemovedNamePair.c)
 *     TxfAddSavedDeletedLink @ 0x1C002BFA4 (TxfAddSavedDeletedLink.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     TxfMakeTxfFcbLarge @ 0x1C01630B8 (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C016328C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0163958 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 a5)
{
  __int16 v9; // si
  __int64 v10; // rax
  bool v11; // zf
  char v12; // r12
  __int64 v13; // rbx
  __int64 SnappedDupInfo; // rax
  _WORD *v15; // rcx
  __int16 v16; // ax
  __int64 v17; // rbx
  _WORD *v18; // r8
  _WORD *v19; // r8
  __int64 v20; // rax
  __int64 v21; // [rsp+78h] [rbp-80h]
  int v22; // [rsp+80h] [rbp-78h]
  _WORD *v23; // [rsp+88h] [rbp-70h]
  unsigned __int64 v24; // [rsp+90h] [rbp-68h] BYREF
  __int64 v25; // [rsp+98h] [rbp-60h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-58h]
  __int64 v27; // [rsp+A8h] [rbp-50h]
  __int64 v28; // [rsp+B0h] [rbp-48h]
  __int16 v29; // [rsp+100h] [rbp+8h]
  __int64 v30; // [rsp+110h] [rbp+18h]

  v21 = *(_QWORD *)(a3 + 24);
  v28 = v21;
  v30 = *(_QWORD *)(a1 + 360);
  v9 = 0;
  v29 = *(_WORD *)(a2 + 174);
  if ( *(_DWORD *)(a1 + 20)
    && *(_WORD *)(a2 + 174) != 1
    && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) == 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2232LL)) )
  {
    *(_DWORD *)(a1 + 8) |= 0x100u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634755LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634755LL);
  }
  v10 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 216) + 65LL) & 3) != 2 )
    v10 = a3 + 112;
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v10, a3);
  NtfsRemoveLink(a1, a2, *(_QWORD *)(a3 + 24), (const void **)(a3 + 112), (__int64)a4, a5);
  TxfLongAndShortFromRemovedNamePair((__int64)a4, &v25, &v24);
  if ( !a4[8] || (v11 = *a4 == 0, v12 = 1, v11) )
    v12 = 0;
  v13 = v24 & -(__int64)(*(_WORD *)v24 != 0);
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 360), a2, v21, SnappedDupInfo, v12, v25, v13);
  v15 = (_WORD *)v26;
  v16 = *(_WORD *)v26 & 3;
  if ( v16 == 2 )
  {
    v17 = v26;
  }
  else if ( v16 == 1 )
  {
    v17 = *(_QWORD *)(v26 + 8);
  }
  else
  {
    v17 = 0LL;
  }
  if ( (_DWORD)v30 || (*(_BYTE *)v17 & 0x20) != 0 )
  {
    *(_WORD *)v17 |= 0x20u;
    if ( (*(_WORD *)v17 & 0x40) == 0 )
    {
      *(_WORD *)v17 |= 0xC0u;
      *(_QWORD *)(v17 + 16) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v17 + 36) = *(_QWORD *)(a2 + 8);
    }
  }
  *v15 &= ~0x10u;
  if ( v22 )
    goto LABEL_12;
  if ( !v23 )
    goto LABEL_15;
  if ( (*(_BYTE *)v23 & 0x20) != 0 )
LABEL_12:
    *v23 |= 0xE0u;
  if ( v23 )
    *v23 &= ~0x10u;
LABEL_15:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v21 + 512) + 64LL) + 136LL));
  v18 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  --v18[46];
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 216) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    v9 = -1;
  }
  v18[47] += v9;
  *((_DWORD *)v18 + 1) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 216) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 172);
  }
  --*(_WORD *)(a2 + 174);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 304));
  if ( (*(_BYTE *)v17 & 0x20) != 0 )
    TxfAddSavedDeletedLink(*(_QWORD *)(a2 + 304), *(_QWORD *)(v21 + 168), v27);
  v19 = NtfsAddStructToRollbackList(a1, 1828, *(_QWORD *)(a2 + 304), 1);
  if ( (*(_BYTE *)v17 & 0x20) != 0 )
  {
    v20 = *(_QWORD *)(a2 + 304);
    if ( (*(_DWORD *)(v20 + 4) & 0x80100) == 0 && *(_DWORD *)(v17 + 16) == *(_DWORD *)(a2 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(v20 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v21 + 168) + 8LL);
      *(_DWORD *)(*(_QWORD *)(a2 + 304) + 4LL) |= 0x80000u;
      *((_DWORD *)v19 + 1) |= 0x10u;
    }
  }
  if ( v29 == 1 )
  {
    *((_DWORD *)v19 + 1) |= 8u;
    *(_DWORD *)(*(_QWORD *)(a2 + 304) + 4LL) |= 4u;
    *((_DWORD *)v19 + 1) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)(a2 + 304) + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 216) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*((_DWORD *)v19 + 10);
    *((_DWORD *)v19 + 1) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 304) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL));
}
