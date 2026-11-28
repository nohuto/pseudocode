/*
 * XREFs of NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01749C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C00347B4 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C00DCA6C (NtfsInitializeMftRecord.c)
 *     NtfsCleanChildFileRecord @ 0x1C0174608 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileRecordAlready @ 0x1C0174FF4 (NtfsCleanFileRecordAlready.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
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
  _BYTE *v13; // rax
  _DWORD *v14; // rcx
  _DWORD *v15; // r10
  size_t v16; // r8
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
  __int64 v29; // [rsp+88h] [rbp-C0h]
  unsigned __int64 v30; // [rsp+90h] [rbp-B8h]
  __int64 v31; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-A8h]
  __int64 v33[19]; // [rsp+B0h] [rbp-98h] BYREF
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
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 224389LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 224389LL);
  }
  v7 = (_DWORD *)(a2 + 8);
  NtfsPinMftRecord(a1, v4, (int *)(a2 + 8), 1, &BcbVoid, (__int64 *)v27, 0LL);
  if ( (v27[0][22] & 1) != 0 )
  {
    memset(v33, 0, 0x58uLL);
    v6 = 1;
    LODWORD(v23) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, v7, 0x10u, 0LL, 0LL, 0, 0LL, v23, (__int64)v33) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 224432, v8, (__int64)v7, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19400036CB0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 224432LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, a2, 224432LL);
    }
    if ( v33[6] )
    {
      v9 = *(_QWORD *)(a1 + 440);
      v28 = *(void **)(v9 + 96);
      v26 = *(_DWORD *)(v9 + 104);
      v34 = 0;
      v30 = *(__int64 *)(*(_QWORD *)(v4 + 48) + 32LL) >> *(_BYTE *)(v4 + 484);
      memset(v28, 0, 8LL * v26);
      v11 = v33[7];
      v32 = v33[7];
      v12 = v33[8];
      v29 = v33[8];
      while ( v11 < v12 )
      {
        if ( v11 + 28 > v12 || !*(_WORD *)(v11 + 4) || (*(_QWORD *)(v11 + 16) & 0xFFFFFFFFFFFFuLL) >= v30 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 224471, v10, a2 + 8, a2);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19500036CD7LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 224471LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 224471LL);
        }
        if ( !(unsigned __int8)NtfsCleanFileRecordAlready(-1, v26, (_DWORD)v28, (unsigned int)&v34, v11 + 16) )
        {
          NtfsPinMftRecord(a1, v4, (int *)(v11 + 16), 0, &Bcb, &v31, 0LL);
          NtfsCleanChildFileRecord(a1, a2, v31, Bcb);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        v11 += *(unsigned __int16 *)(v11 + 4);
        v32 = v11;
        v12 = v29;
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
      v13 = &v27[0][*(unsigned int *)(v4 + 352)];
      v29 = (__int64)v13;
      v14 = &v27[0][*((unsigned __int16 *)v27[0] + 10)];
      v15 = v14 + 2;
      v28 = v14 + 2;
      if ( v14 >= (_DWORD *)v13 || v15 > (_DWORD *)v13 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 224516, v27[0], (__int64)v7, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19600036D04LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 224516LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, a2, 224516LL);
      }
      if ( *v14 != -1 || v14[1] != 289896834 )
      {
        NtfsInitializeMftRecord(a1, v4, (__int64)v7, (__int64)v27[0], (__int64)BcbVoid, 0);
        goto LABEL_39;
      }
      if ( NtfsIsZeroMemory((_BYTE *)v14 + 8, (unsigned int)((_DWORD)v13 - (_DWORD)v15)) )
        goto LABEL_39;
      v18 = v17;
    }
    else
    {
      if ( NtfsIsZeroMemory(v27[0], *(unsigned int *)(v4 + 352)) )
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
    NtfsCleanupAttributeContext((__int64)v20, v33);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    v21 = *(_DWORD *)(a2 + 16);
    if ( (v21 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 16) = v21 & 0xFFFFFFEF;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 624));
      *(_DWORD *)(a2 + 4) &= ~0x2000000u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 624));
    }
  }
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) || a2 == *(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL) )
    NtfsReleaseFcb(a1, a2);
  return 0LL;
}
