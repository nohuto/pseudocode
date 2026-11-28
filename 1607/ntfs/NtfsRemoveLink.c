/*
 * XREFs of NtfsRemoveLink @ 0x1C009E338
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011FC88 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C0144EB0 (NtfsUpgradeSecurity.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     TxfRemoveLink @ 0x1C01D1640 (TxfRemoveLink.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01E67B4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C009DFA8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteIndexEntry @ 0x1C00A5664 (NtfsDeleteIndexEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00F7948 (NtfsGetObjectIdExtendedInfo.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018330C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01A7D9C (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  int v10; // r9d
  __int64 v11; // r14
  size_t v12; // r15
  size_t v13; // r8
  void *v14; // rcx
  __int64 v15; // rax
  char v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v21; // al
  int v22; // edx
  int v23; // r9d
  PVOID v24; // rsi
  __int64 v25; // r14
  int v26; // [rsp+20h] [rbp-178h]
  int v27; // [rsp+28h] [rbp-170h]
  size_t Size; // [rsp+38h] [rbp-160h]
  size_t v29; // [rsp+40h] [rbp-158h]
  size_t v30; // [rsp+40h] [rbp-158h]
  _BYTE v31[4]; // [rsp+70h] [rbp-128h] BYREF
  __int16 v32; // [rsp+74h] [rbp-124h] BYREF
  __int64 v33; // [rsp+78h] [rbp-120h]
  PVOID P; // [rsp+80h] [rbp-118h] BYREF
  __int64 v35; // [rsp+88h] [rbp-110h] BYREF
  int v36; // [rsp+90h] [rbp-108h]
  __int64 v37; // [rsp+98h] [rbp-100h]
  const void **v38; // [rsp+A0h] [rbp-F8h]
  char v39; // [rsp+A8h] [rbp-F0h]
  __int64 v40; // [rsp+B0h] [rbp-E8h]
  __int64 v41[12]; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v42[12]; // [rsp+120h] [rbp-78h] BYREF

  memset(v41, 0, 0x58uLL);
  memset(v42, 0, 0x58uLL);
  LODWORD(v29) = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0, 0LL, 0, 0LL, v29, (__int64)v41) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 208333, v10, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F00032DCDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208333LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208333LL);
  }
  while ( 1 )
  {
    v11 = v41[0] + *(unsigned __int16 *)(v41[0] + 20);
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) )
    {
      v12 = 2LL * *(unsigned __int8 *)(v11 + 64);
      v13 = *(unsigned __int16 *)a4;
      if ( v12 == v13 && !memcmp(a4[1], (const void *)(v11 + 66), v13) )
        break;
    }
    if ( v41[5] )
    {
      LODWORD(Size) = 0;
      v21 = NtfsLookupExternalAttribute(a1, a2, 48, 0, 0LL, 0, 0LL, Size, (__int64)v41);
    }
    else
    {
      LODWORD(v30) = 0;
      v21 = NtfsLookupInFileRecord(a1, a2, 0, 0LL, 0, 0LL, v30, (__int64)v41);
    }
    if ( !v21 )
    {
      v36 = 1;
      v37 = a3;
      v38 = a4;
      v39 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(a1, (__int64)&P, (__int64)&v32, (__int64)v31) )
      {
        v40 = 0x4000032DFCLL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 208380, 0, v27);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000032DFCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 208380LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208380LL);
      }
      v24 = P;
      v25 = v33;
      NtfsAttachCorruption_IndexEntry(a1, v22, 208380, v23, v33, v32, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000032DFCLL);
      if ( v31[0] )
        ExFreePoolWithTag(v24, 0);
      if ( v31[1] )
      {
        v35 = *(_QWORD *)(*(_QWORD *)(v25 + 168) + 8LL);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        --*(_DWORD *)(*(_QWORD *)(v25 + 168) + 28LL);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208380LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v35, 0, 208380LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208380LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v33 + 168) + 8, *(_QWORD *)(v33 + 168), 208380LL);
    }
  }
  if ( a5 )
  {
    if ( (*(_BYTE *)(v11 + 65) & 2) != 0 )
    {
      if ( !*(_WORD *)a5 )
      {
        memmove(*(void **)(a5 + 8), (const void *)(v11 + 66), v12);
        *(_WORD *)a5 = 2 * *(unsigned __int8 *)(v11 + 64);
      }
    }
    else if ( !*(_WORD *)(a5 + 16) )
    {
      if ( *(unsigned __int16 *)(a5 + 18) < v12 )
      {
        v14 = *(void **)(a5 + 24);
        if ( v14 != (void *)(a5 + 56) )
        {
          ExFreePoolWithTag(v14, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *(unsigned __int8 *)(v11 + 64), 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * *(unsigned __int8 *)(v11 + 64);
      }
      memmove(*(void **)(a5 + 24), (const void *)(v11 + 66), 2LL * *(unsigned __int8 *)(v11 + 64));
      *(_WORD *)(a5 + 16) = 2 * *(unsigned __int8 *)(v11 + 64);
    }
  }
  if ( a6 )
  {
    LODWORD(v30) = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0, 0LL, 0, 0LL, v30, (__int64)v42) )
    {
      v15 = v42[0];
      if ( *(_DWORD *)(v42[0] + 16) == 16 )
      {
        *(_BYTE *)(a6 + 72) = 1;
        *(_OWORD *)(a6 + 8) = *(_OWORD *)(v15 + *(unsigned __int16 *)(v15 + 20));
        NtfsGetObjectIdExtendedInfo(a1);
      }
    }
  }
  NtfsDeleteIndexEntry(a1, 0, 0LL);
  v16 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, a2);
  if ( (v16 & 3) != 0 && v16 != 3 )
    NtfsRemoveLinkViaFlags(a1, a2, a3, ((v16 & 1) != 0) + 1, a5, 0LL);
  if ( !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a2, v26, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v18 = *(_QWORD *)(a3 + 168);
    if ( (*(_DWORD *)(v18 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v18, v26, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v17, v41);
  return NtfsCleanupAttributeContext(v19, v42);
}
