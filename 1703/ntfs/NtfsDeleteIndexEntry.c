/*
 * XREFs of NtfsDeleteIndexEntry @ 0x1C00E11EC
 * Callers:
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED63C (NtfsRemoveLinkViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0198B60 (NtfsUpdateFileNameFlags.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01D91D0 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01D9500 (NtfsRepairDeleteIndexEntryByName.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry @ 0x1C00B8F00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DBB28 (NtfsCleanupIndexContext.c)
 *     DeleteFromIndex @ 0x1C00E0CEC (DeleteFromIndex.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01A23B8 (NtfsAttachCorruption_Connect.c)
 */

void __fastcall NtfsDeleteIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6)
{
  char v10; // r15
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-218h]
  __int64 v16; // [rsp+28h] [rbp-210h]
  int v17; // [rsp+50h] [rbp-1E8h]
  __int64 v18[46]; // [rsp+80h] [rbp-1B8h] BYREF

  v10 = 0;
  if ( a6 )
    *a6 = 0;
  memset(v18, 0, sizeof(v18));
  v18[12] = (__int64)&v18[14];
  LOWORD(v18[41]) = 3;
  FindFirstIndexEntry(a1, a2, a3, (__int64)v18);
  while ( FindNextIndexEntry(a1, a2, a3, a5, 0, (__int64)v18, v10, 0LL) )
  {
    v12 = *(_QWORD *)(v18[38] + 24);
    if ( *(_DWORD *)v12 == *(_DWORD *)a4 && (!a5 || *(_WORD *)(v12 + 6) == *(_WORD *)(a4 + 6)) )
    {
      v13 = *(_QWORD *)(a2 + 512);
      if ( v13 )
        ++*(_DWORD *)(v13 + 224);
      DeleteFromIndex((_QWORD *)a1, a2, v18);
      if ( a6 )
        *a6 = 1;
      v10 = 0;
    }
    else
    {
      if ( !a5 )
      {
        if ( !a6 )
        {
          NtfsAttachCorruption_Connect(
            a1,
            *(_DWORD *)(a2 + 168) + 8,
            1312585,
            v11,
            *(_QWORD *)(a2 + 168) + 8LL,
            v16,
            *(_DWORD *)(a2 + 240),
            *(_WORD *)(a2 + 248) >> 1,
            *(void **)(a2 + 256),
            *(_QWORD *)(a2 + 168) + 8LL,
            v17,
            a4);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11300140749LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1312585LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1312585LL);
        }
        goto LABEL_29;
      }
      v10 = 1;
    }
    if ( !a5 )
    {
      v14 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v14 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        TxfUpdateTxfDataAttributeMembers(a1, v14, v15, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_29;
    }
  }
  if ( !a6 )
  {
    NtfsAttachCorruption_Connect(
      a1,
      *(_DWORD *)(a2 + 168) + 8,
      1312548,
      v11,
      *(_QWORD *)(a2 + 168) + 8LL,
      v16,
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256),
      *(_QWORD *)(a2 + 168) + 8LL,
      v17,
      a4);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11100140724LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1312548LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1312548LL);
  }
LABEL_29:
  NtfsCleanupIndexContext(a1, (__int64)v18);
}
