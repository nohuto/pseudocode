/*
 * XREFs of NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01A8400
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003C1F8 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C00EB180 (NtfsInitializeMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsCleanChildFileRecord @ 0x1C01A8028 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01A8A50 (NtfsCleanFileRecordAlready.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsCleanFileAndDirectoryMetadataWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  char v5; // r13
  char v6; // r12
  _DWORD *v7; // rbx
  int v8; // r9d
  __int64 v9; // rax
  int v10; // r9d
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  char *v13; // rax
  char *v14; // rcx
  char *v15; // r10
  size_t v16; // r8
  void *v17; // r10
  void *v18; // rcx
  void *v19; // r9
  PVOID v20; // rcx
  int v21; // eax
  PVOID BcbVoid; // [rsp+58h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  unsigned int v25; // [rsp+68h] [rbp-E0h]
  _DWORD *v26[2]; // [rsp+70h] [rbp-D8h] BYREF
  void *v27; // [rsp+80h] [rbp-C8h]
  char *v28; // [rsp+88h] [rbp-C0h]
  unsigned __int64 v29; // [rsp+90h] [rbp-B8h]
  _DWORD *v30; // [rsp+98h] [rbp-B0h] BYREF
  unsigned __int64 v31; // [rsp+A0h] [rbp-A8h]
  _QWORD v32[19]; // [rsp+B0h] [rbp-98h] BYREF
  int v33; // [rsp+168h] [rbp+20h] BYREF

  BcbVoid = 0LL;
  Bcb = 0LL;
  v4 = *(_QWORD *)(a2 + 88);
  v26[1] = (_DWORD *)v4;
  v5 = 0;
  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 && (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 224924LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 224924LL);
  }
  v7 = (_DWORD *)(a2 + 8);
  NtfsPinMftRecord(a1, v4, (int *)(a2 + 8), 1, &BcbVoid, v26, 0LL);
  if ( (*((_BYTE *)v26[0] + 22) & 1) != 0 )
  {
    memset(v32, 0, 0x58uLL);
    v6 = 1;
    if ( !NtfsLookupInFileRecord(a1, a2, v7, 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224967, v8, (__int64)v7, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19400036EC7LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224967LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, a2, 224967LL);
    }
    if ( v32[6] )
    {
      v9 = *(_QWORD *)(a1 + 440);
      v27 = *(void **)(v9 + 96);
      v25 = *(_DWORD *)(v9 + 104);
      v33 = 0;
      v29 = *(__int64 *)(*(_QWORD *)(v4 + 48) + 32LL) >> *(_BYTE *)(v4 + 484);
      memset(v27, 0, 8LL * v25);
      v11 = v32[7];
      v31 = v32[7];
      v12 = v32[8];
      v28 = (char *)v32[8];
      while ( v11 < v12 )
      {
        if ( v11 + 28 > v12 || !*(_WORD *)(v11 + 4) || (*(_QWORD *)(v11 + 16) & 0xFFFFFFFFFFFFuLL) >= v29 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225006, v10, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19500036EEELL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225006LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 225006LL);
        }
        if ( !(unsigned __int8)NtfsCleanFileRecordAlready(-1, v25, (_DWORD)v27, (unsigned int)&v33, v11 + 16) )
        {
          NtfsPinMftRecord(a1, v4, (int *)(v11 + 16), 0, &Bcb, &v30, 0LL);
          NtfsCleanChildFileRecord(a1, a2, (__int64)v30, Bcb);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        v11 += *(unsigned __int16 *)(v11 + 4);
        v31 = v11;
        v12 = (unsigned __int64)v28;
      }
    }
    else
    {
      NtfsCleanChildFileRecord(a1, a2, (__int64)v26[0], BcbVoid);
    }
  }
  else
  {
    if ( *v26[0] == FileSignature )
    {
      v13 = (char *)v26[0] + *(unsigned int *)(v4 + 352);
      v28 = v13;
      v14 = (char *)v26[0] + *((unsigned __int16 *)v26[0] + 10);
      v15 = v14 + 8;
      v27 = v14 + 8;
      if ( v14 >= v13 || v15 > v13 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225051, v26[0], (__int64)v7, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19600036F1BLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225051LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, a2, 225051LL);
      }
      if ( *(_DWORD *)v14 != -1 || *((_DWORD *)v14 + 1) != 289896834 )
      {
        NtfsInitializeMftRecord(a1, v4, (__int64)v7, (__int64)v26[0], (__int64)BcbVoid, 0);
        goto LABEL_39;
      }
      if ( NtfsIsZeroMemory(v14 + 8, (unsigned int)((_DWORD)v13 - (_DWORD)v15)) )
        goto LABEL_39;
      v18 = v17;
    }
    else
    {
      if ( NtfsIsZeroMemory((_BYTE *)v26[0], *(unsigned int *)(v4 + 352)) )
        goto LABEL_39;
      v18 = v19;
    }
    memset(v18, 0, v16);
    v5 = 1;
  }
LABEL_39:
  if ( v5 )
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  v20 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
    NtfsCleanupAttributeContext((__int64)v20, v32);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    v21 = *(_DWORD *)(a2 + 16);
    if ( (v21 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 16) = v21 & 0xFFFFFFEF;
      ExAcquireResourceExclusiveLite((PERESOURCE)(v4 + 624), 1u);
      *(_DWORD *)(a2 + 4) &= ~0x2000000u;
      ExReleaseResourceLite((PERESOURCE)(v4 + 624));
    }
  }
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) || a2 == *(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL) )
    NtfsReleaseFcb(a1, a2);
  return 0LL;
}
