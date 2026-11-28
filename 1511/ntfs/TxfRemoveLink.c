/*
 * XREFs of TxfRemoveLink @ 0x1C0139D80
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfGetSnappedDupInfo @ 0x1C0026C40 (TxfGetSnappedDupInfo.c)
 *     TxfLongAndShortFromRemovedNamePair @ 0x1C0026C94 (TxfLongAndShortFromRemovedNamePair.c)
 *     TxfAddSavedDeletedLink @ 0x1C0026CAC (TxfAddSavedDeletedLink.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddStructToRollbackList @ 0x1C00DD848 (NtfsAddStructToRollbackList.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     TxfMakeTxfFcbLarge @ 0x1C013A24C (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C013A43C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C013AB38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 a5)
{
  __int64 v9; // r13
  bool v10; // r12
  __int64 v11; // rax
  char v12; // r15
  __int64 v13; // rbx
  __int64 SnappedDupInfo; // rax
  _WORD *v15; // rcx
  __int16 v16; // ax
  __int64 v17; // rbx
  __int16 v18; // ax
  _WORD *v19; // r8
  __int16 v20; // cx
  _WORD *v21; // r8
  __int64 v22; // rax
  _WORD *v23; // [rsp+78h] [rbp-70h]
  unsigned __int64 v24; // [rsp+80h] [rbp-68h] BYREF
  __int64 v25; // [rsp+88h] [rbp-60h] BYREF
  __int64 v26; // [rsp+90h] [rbp-58h]
  __int64 v27; // [rsp+98h] [rbp-50h]
  __int64 v28; // [rsp+A0h] [rbp-48h]
  int v29; // [rsp+F0h] [rbp+8h]
  int v30; // [rsp+100h] [rbp+18h]

  v9 = *(_QWORD *)(a3 + 24);
  v28 = v9;
  v10 = *(_WORD *)(a2 + 174) == 1;
  if ( *(_DWORD *)(a1 + 20)
    && *(_WORD *)(a2 + 174) != 1
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2176LL)) )
  {
    *(_DWORD *)(a1 + 8) |= 0x100u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2634761);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634761LL);
  }
  v11 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 208) + 65LL) & 3) != 2 )
    v11 = a3 + 104;
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v11, a3);
  NtfsRemoveLink(a1, a2, *(_QWORD *)(a3 + 24), (const void **)(a3 + 104), (__int64)a4, a5);
  TxfLongAndShortFromRemovedNamePair((__int64)a4, &v25, &v24);
  v12 = a4[8] && *a4;
  v13 = v24 & -(__int64)(*(_WORD *)v24 != 0);
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 360), a2, v9, SnappedDupInfo, v12, v25, v13);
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
  if ( v29 || (*(_BYTE *)v17 & 0x20) != 0 )
  {
    v18 = *(_WORD *)v17 | 0x20;
    *(_WORD *)v17 = v18;
    if ( (v18 & 0x40) == 0 )
    {
      *(_WORD *)v17 = v18 | 0xC0;
      *(_QWORD *)(v17 + 16) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v17 + 36) = *(_QWORD *)(a2 + 8);
    }
  }
  *v15 &= ~0x10u;
  if ( v30 )
    goto LABEL_13;
  if ( !v23 )
    goto LABEL_16;
  if ( (*(_BYTE *)v23 & 0x20) != 0 )
LABEL_13:
    *v23 |= 0xE0u;
  if ( v23 )
    *v23 &= ~0x10u;
LABEL_16:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 512) + 64LL) + 136LL));
  v19 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  --v19[46];
  if ( (*(_DWORD *)(a3 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(a3 + 208) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(a3 + 40) + 4LL) & 0x20) != 0 )
  {
    v20 = 0;
  }
  else
  {
    v20 = -1;
  }
  v19[47] += v20;
  *((_DWORD *)v19 + 1) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 208) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 40) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 172);
  }
  --*(_WORD *)(a2 + 174);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 296));
  if ( (*(_BYTE *)v17 & 0x20) != 0 )
    TxfAddSavedDeletedLink(*(_QWORD *)(a2 + 296), *(_QWORD *)(v9 + 168), v27);
  v21 = NtfsAddStructToRollbackList(a1, 1828, *(_QWORD *)(a2 + 296), 1);
  if ( (*(_BYTE *)v17 & 0x20) != 0 )
  {
    v22 = *(_QWORD *)(a2 + 296);
    if ( (*(_DWORD *)(v22 + 4) & 0x80100) == 0 && *(_DWORD *)(v17 + 16) == *(_DWORD *)(a2 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(v22 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 8LL);
      *(_DWORD *)(*(_QWORD *)(a2 + 296) + 4LL) |= 0x80000u;
      *((_DWORD *)v21 + 1) |= 0x10u;
    }
  }
  if ( v10 )
  {
    *((_DWORD *)v21 + 1) |= 8u;
    *(_DWORD *)(*(_QWORD *)(a2 + 296) + 4LL) |= 4u;
    *((_DWORD *)v21 + 1) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)(a2 + 296) + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 208) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 40) + 4LL) & 0x20) == 0) )
  {
    --*((_DWORD *)v21 + 10);
    *((_DWORD *)v21 + 1) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 296) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL));
}
