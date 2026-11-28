/*
 * XREFs of NtfsInitializeSecurity @ 0x1C0116D20
 * Callers:
 *     NtfsInitializeSecurityFile @ 0x1C01166CC (NtfsInitializeSecurityFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtOfsCreateIndex @ 0x1C0116FA4 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C0117314 (NtOfsFindLastRecord.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeSecurity(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rbx
  int v7; // r9d
  int v8; // r9d
  unsigned int LastRecord; // eax
  int v10; // r9d
  __int64 v11; // r14
  int v12; // [rsp+50h] [rbp-68h] BYREF
  int *v13; // [rsp+58h] [rbp-60h]
  __int64 v14[3]; // [rsp+60h] [rbp-58h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-40h]
  int v16; // [rsp+80h] [rbp-38h]
  _DWORD *v17; // [rsp+88h] [rbp-30h]
  int v18; // [rsp+C8h] [rbp+10h]
  int v19; // [rsp+D8h] [rbp+20h] BYREF

  v6 = (__int64 *)(a2 + 104);
  NtOfsCreateAttributeEx(a1, 1, 1, a2 + 104);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*v6 + 168), *v6, 0);
  if ( (*(_DWORD *)(*v6 + 184) & 8) == 0 )
    NtfsPreloadAllocation(a1, *v6, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  NtOfsCreateIndex(a1, a3, (unsigned int)L"\b\n", v7);
  NtOfsCreateIndex(a1, a3, (unsigned int)L"\b\n", v8);
  v19 = -1;
  v12 = 4;
  v13 = &v19;
  Bcb = 0LL;
  LastRecord = NtOfsFindLastRecord(a1, *(_QWORD *)(a2 + 112), (int)&v12, (__int64)v14);
  v18 = LastRecord;
  if ( LastRecord )
  {
    if ( LastRecord != -1073741198 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, LastRecord, 2035974LL);
      NtfsRaiseStatusInternal(a1, v18, 0, 0, 2035974LL);
    }
    *(_DWORD *)(a2 + 4504) = 256;
  }
  else
  {
    if ( v16 != 4 )
    {
      v11 = a3 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2035958, v10, v11, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22001F10F6LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 2035958LL);
      NtfsRaiseStatusInternal(a1, -1073741774, v11, 0, 2035958LL);
    }
    *(_DWORD *)(a2 + 4504) = *v17 + 1;
  }
  NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a3, 0LL, 0LL);
  NtfsUpdateDuplicateInfo(a1, a3, 0LL, 0LL);
  if ( Bcb )
    CcUnpinData(Bcb);
}
