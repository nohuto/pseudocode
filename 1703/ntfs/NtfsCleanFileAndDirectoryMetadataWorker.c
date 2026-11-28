/*
 * XREFs of NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01939E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003837C (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMftRecord @ 0x1C00A9AB0 (NtfsPinMftRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeMftRecord @ 0x1C011202C (NtfsInitializeMftRecord.c)
 *     NtfsCleanChildFileRecord @ 0x1C0193624 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileRecordAlready @ 0x1C019401C (NtfsCleanFileRecordAlready.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsCleanFileAndDirectoryMetadataWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  char v5; // r13
  char v6; // r12
  _DWORD *v7; // rbx
  int v8; // r9d
  size_t v9; // r8
  __int64 v10; // rax
  int v11; // r9d
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rcx
  _BYTE *v14; // rax
  _DWORD *v15; // rcx
  _DWORD *v16; // r10
  void *v17; // r10
  void *v18; // rcx
  void *v19; // r9
  PVOID v20; // rcx
  int v21; // eax
  size_t v23; // [rsp+40h] [rbp-108h]
  PVOID BcbVoid; // [rsp+58h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-E0h]
  _BYTE *v27[2]; // [rsp+70h] [rbp-D8h] BYREF
  void *v28; // [rsp+80h] [rbp-C8h]
  _BYTE *v29; // [rsp+88h] [rbp-C0h]
  unsigned __int64 v30; // [rsp+90h] [rbp-B8h]
  __int64 v31; // [rsp+98h] [rbp-B0h] BYREF
  unsigned __int64 v32; // [rsp+A0h] [rbp-A8h]
  _QWORD v33[19]; // [rsp+B0h] [rbp-98h] BYREF
  int v34; // [rsp+168h] [rbp+20h] BYREF

  BcbVoid = 0LL;
  Bcb = 0LL;
  v4 = *(_QWORD *)(a2 + 88);
  v27[1] = (_BYTE *)v4;
  v5 = 0;
  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 && (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 224305LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 224305LL);
  }
  v7 = (_DWORD *)(a2 + 8);
  NtfsPinMftRecord(a1, v4, (int *)(a2 + 8), 1, &BcbVoid, (__int64 *)v27, 0LL);
  if ( (v27[0][22] & 1) != 0 )
  {
    memset(v33, 0, 0x58uLL);
    v6 = 1;
    LODWORD(v23) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, v7, 16, 0LL, 0LL, 0, 0LL, v23, (__int64)v33) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 224348, v8, (__int64)v7, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19400036C5CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 224348LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, a2, 224348LL);
    }
    if ( v33[6] )
    {
      v10 = *(_QWORD *)(a1 + 440);
      v28 = *(void **)(v10 + 96);
      v26 = *(_DWORD *)(v10 + 104);
      v34 = 0;
      v30 = *(__int64 *)(*(_QWORD *)(v4 + 48) + 32LL) >> *(_BYTE *)(v4 + 484);
      memset(v28, 0, 8LL * v26);
      v12 = v33[7];
      v32 = v33[7];
      v13 = v33[8];
      v29 = (_BYTE *)v33[8];
      while ( v12 < v13 )
      {
        if ( v12 + 28 > v13 || !*(_WORD *)(v12 + 4) || (*(_QWORD *)(v12 + 16) & 0xFFFFFFFFFFFFuLL) >= v30 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 224387, v11, a2 + 8, a2);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19500036C83LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 224387LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 224387LL);
        }
        if ( !(unsigned __int8)NtfsCleanFileRecordAlready(-1, v26, (_DWORD)v28, (unsigned int)&v34, v12 + 16) )
        {
          NtfsPinMftRecord(a1, v4, (int *)(v12 + 16), 0, &Bcb, &v31, 0LL);
          NtfsCleanChildFileRecord(a1, a2, v31, Bcb);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        v12 += *(unsigned __int16 *)(v12 + 4);
        v32 = v12;
        v13 = (unsigned __int64)v29;
      }
    }
    else
    {
      NtfsCleanChildFileRecord(a1, a2, (__int64)v27[0], BcbVoid);
    }
  }
  else
  {
    if ( *(_DWORD *)v27[0] == FileSignature )
    {
      v14 = &v27[0][*(unsigned int *)(v4 + 352)];
      v29 = v14;
      v15 = &v27[0][*((unsigned __int16 *)v27[0] + 10)];
      v16 = v15 + 2;
      v28 = v15 + 2;
      if ( v15 >= (_DWORD *)v14 || v16 > (_DWORD *)v14 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 224432, v27[0], (__int64)v7, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19600036CB0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 224432LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, a2, 224432LL);
      }
      if ( *v15 != -1 || v15[1] != 289896834 )
      {
        NtfsInitializeMftRecord(a1, v4, (__int64)v7, (__int64)v27[0], BcbVoid, 0);
        goto LABEL_39;
      }
      if ( NtfsIsZeroMemory((_BYTE *)v15 + 8, (unsigned int)((_DWORD)v14 - (_DWORD)v16)) )
        goto LABEL_39;
      v18 = v17;
    }
    else
    {
      if ( NtfsIsZeroMemory(v27[0], *(unsigned int *)(v4 + 352)) )
        goto LABEL_39;
      v18 = v19;
    }
    memset(v18, 0, v9);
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
    NtfsCleanupAttributeContext((__int64)v20, v33);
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
    NtfsReleaseFcb(a1, a2, v9);
  return 0LL;
}
