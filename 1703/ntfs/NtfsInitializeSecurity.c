/*
 * XREFs of NtfsInitializeSecurity @ 0x1C011FA54
 * Callers:
 *     NtfsInitializeSecurityFile @ 0x1C011F334 (NtfsInitializeSecurityFile.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtOfsCreateIndex @ 0x1C011FCC8 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C0120038 (NtOfsFindLastRecord.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsInitializeSecurity(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rbx
  unsigned __int32 LastRecord; // eax
  int v8; // r9d
  __int64 v9; // r14
  int v10; // [rsp+20h] [rbp-98h]
  int v11; // [rsp+20h] [rbp-98h]
  int v12; // [rsp+38h] [rbp-80h]
  int v13; // [rsp+38h] [rbp-80h]
  int v14; // [rsp+50h] [rbp-68h] BYREF
  int *v15; // [rsp+58h] [rbp-60h]
  __int64 v16[3]; // [rsp+60h] [rbp-58h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-40h]
  int v18; // [rsp+80h] [rbp-38h]
  _DWORD *v19; // [rsp+88h] [rbp-30h]
  int v20; // [rsp+C8h] [rbp+10h]
  int v21; // [rsp+D8h] [rbp+20h] BYREF

  v6 = (__int64 *)(a2 + 104);
  NtOfsCreateAttributeEx(a1, a3, &SecurityDescriptorStreamName, 128, 1, 1, a2 + 104);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*v6 + 168), *v6, 0);
  if ( (*(_DWORD *)(*v6 + 184) & 8) == 0 )
    NtfsPreloadAllocation(a1, *v6, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  NtOfsCreateIndex(a1, a3, &SecurityIdIndexName, v10, 16, (__int64)NtOfsCollateUlong, v12, a2 + 112);
  NtOfsCreateIndex(a1, a3, &SecurityDescriptorHashIndexName, v11, 18, (__int64)NtOfsCollateSecurityHash, v13, a2 + 120);
  v21 = -1;
  v14 = 4;
  v15 = &v21;
  Bcb = 0LL;
  LastRecord = NtOfsFindLastRecord(a1, *(_QWORD *)(a2 + 112), (int)&v14, (__int64)v16);
  v20 = LastRecord;
  if ( LastRecord )
  {
    if ( LastRecord != -1073741198 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, LastRecord, 2035459LL);
      NtfsRaiseStatusInternal(a1, v20, 0, 0, 2035459LL);
    }
    *(_DWORD *)(a2 + 4504) = 256;
  }
  else
  {
    if ( v18 != 4 )
    {
      v9 = a3 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 2035443, v8, v9, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22001F0EF3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 2035443LL);
      NtfsRaiseStatusInternal(a1, -1073741774, v9, 0, 2035443LL);
    }
    *(_DWORD *)(a2 + 4504) = *v19 + 1;
  }
  NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a3, 0LL, 0LL);
  NtfsUpdateDuplicateInfo(a1, a3, 0LL, 0LL);
  if ( Bcb )
    CcUnpinData(Bcb);
}
