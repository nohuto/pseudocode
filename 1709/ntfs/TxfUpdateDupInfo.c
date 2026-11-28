/*
 * XREFs of TxfUpdateDupInfo @ 0x1C0163118
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1C00F6440 (NtfsUpdateFileNameInParent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C016328C (TxfInsertNamesIntoParentIsoTree.c)
 */

void __fastcall TxfUpdateDupInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rdx
  __int16 v9; // ax
  int v10; // r8d
  int v11; // [rsp+74h] [rbp-24h]
  int v12; // [rsp+78h] [rbp-20h]
  __int64 v13; // [rsp+80h] [rbp-18h]
  _WORD *v14; // [rsp+88h] [rbp-10h]

  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 360), a4, a2, a3, a6 != 0, a5, a6);
  if ( v11 )
    *(_WORD *)v13 |= 0x30u;
  if ( v12 )
    *v14 |= 0x30u;
  v8 = v13;
  v9 = *(_WORD *)v13 & 3;
  if ( v9 != 2 )
  {
    if ( v9 == 1 )
      v8 = *(_QWORD *)(v13 + 8);
    else
      v8 = 0LL;
  }
  *(_QWORD *)(v8 + 68) = *(_QWORD *)(a4 + 136);
  *(_DWORD *)(v8 + 92) &= 0xFFFFB4FF;
  v10 = *(_DWORD *)(v8 + 92) | *(_DWORD *)(a4 + 160) & 0x4B00;
  *(_DWORD *)(v8 + 92) = v10;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 304) + 4LL) & 0x10) != 0 )
    *(_DWORD *)(v8 + 92) = v10 | 0x800;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 304) + 4LL) & 0x20) != 0 )
    *(_DWORD *)(v8 + 92) |= 0x200u;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 304) + 4LL) & 0x40) != 0 )
    *(_DWORD *)(v8 + 92) |= 0x4000u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
}
