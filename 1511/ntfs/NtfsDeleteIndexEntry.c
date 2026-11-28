/*
 * XREFs of NtfsDeleteIndexEntry @ 0x1C00F4B20
 * Callers:
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00F5CC8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0184E3C (NtfsUpdateFileNameFlags.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01BD964 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BDC78 (NtfsRepairDeleteIndexEntryByName.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupIndexContext @ 0x1C00B5AAC (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00D0710 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     DeleteFromIndex @ 0x1C00F4E88 (DeleteFromIndex.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_Connect @ 0x1C018B688 (NtfsAttachCorruption_Connect.c)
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
  memset(v18, 0, 0x58uLL);
  v18[12] = (__int64)&v18[14];
  LOWORD(v18[41]) = 3;
  FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)v18);
  while ( FindNextIndexEntry(a1, a2, a3, a5, 0, (__int64)v18, v10, 0LL) )
  {
    v12 = *(_QWORD *)(v18[38] + 24);
    if ( *(_DWORD *)v12 == *(_DWORD *)a4 && (!a5 || *(_WORD *)(v12 + 6) == *(_WORD *)(a4 + 6)) )
    {
      v13 = *(_QWORD *)(a2 + 512);
      if ( v13 )
        ++*(_DWORD *)(v13 + 224);
      DeleteFromIndex(a1, a2, (__int64)v18);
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
            1312604,
            v11,
            *(_QWORD *)(a2 + 168) + 8LL,
            v16,
            *(_DWORD *)(a2 + 240),
            *(_WORD *)(a2 + 248) >> 1,
            *(void **)(a2 + 256),
            *(_QWORD *)(a2 + 168) + 8LL,
            v17,
            a4);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1130014075CLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1312604);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1312604LL);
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
      1312567,
      v11,
      *(_QWORD *)(a2 + 168) + 8LL,
      v16,
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256),
      *(_QWORD *)(a2 + 168) + 8LL,
      v17,
      a4);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11100140737LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1312567);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1312567LL);
  }
LABEL_29:
  NtfsCleanupIndexContext(a1, (__int64)v18);
}
