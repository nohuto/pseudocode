/*
 * XREFs of NtfsRemoveLink @ 0x1C00F44B0
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0112884 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C011FF2C (NtfsUpgradeSecurity.c)
 *     TxfRemoveLink @ 0x1C0139D80 (TxfRemoveLink.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00EC9F4 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteIndexEntry @ 0x1C00F4B20 (NtfsDeleteIndexEntry.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00F5CC8 (NtfsRemoveLinkViaFlags.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018BE68 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01ABFC4 (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  int v10; // r9d
  __int64 v11; // r14
  size_t v12; // r15
  size_t v13; // r8
  void *v14; // rcx
  char v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rdx
  char v18; // al
  _OWORD *v19; // r8
  int v20; // edx
  int v21; // r9d
  PVOID v22; // rsi
  __int64 v23; // r14
  __int64 v24; // rcx
  int v25; // [rsp+20h] [rbp-178h]
  int v26; // [rsp+28h] [rbp-170h]
  size_t Size; // [rsp+38h] [rbp-160h]
  char v28; // [rsp+70h] [rbp-128h] BYREF
  char v29[3]; // [rsp+71h] [rbp-127h] BYREF
  __int16 v30; // [rsp+74h] [rbp-124h] BYREF
  __int64 v31; // [rsp+78h] [rbp-120h] BYREF
  PVOID P; // [rsp+80h] [rbp-118h] BYREF
  __int64 v33; // [rsp+88h] [rbp-110h] BYREF
  int v34; // [rsp+90h] [rbp-108h] BYREF
  __int64 v35; // [rsp+98h] [rbp-100h]
  const void **v36; // [rsp+A0h] [rbp-F8h]
  char v37; // [rsp+A8h] [rbp-F0h]
  __int64 v38; // [rsp+B0h] [rbp-E8h]
  __int64 v39[12]; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD v40[12]; // [rsp+120h] [rbp-78h] BYREF

  memset(v39, 0, 0x58uLL);
  memset(v40, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v39) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 208144, v10, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F00032D10LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 208144);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208144LL);
  }
  while ( 1 )
  {
    v11 = v39[0] + *(unsigned __int16 *)(v39[0] + 20);
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) )
    {
      v12 = 2LL * *(unsigned __int8 *)(v11 + 64);
      v13 = *(unsigned __int16 *)a4;
      if ( v12 == v13 && !memcmp(a4[1], (const void *)(v11 + 66), v13) )
        break;
    }
    if ( v39[5] )
    {
      LODWORD(Size) = 0;
      v18 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v39);
    }
    else
    {
      v18 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v39);
    }
    if ( !v18 )
    {
      v34 = 1;
      v35 = a3;
      v36 = a4;
      v37 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)&v34,
                               (unsigned int)&v31,
                               (unsigned int)&v28,
                               (__int64)&P,
                               (__int64)&v30,
                               (__int64)v29) )
      {
        v38 = 0x4000032D3FLL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 208191, 0, v26);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000032D3FLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741774, 208191);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208191LL);
      }
      v22 = P;
      v23 = v31;
      NtfsAttachCorruption_IndexEntry(a1, v20, 208191, v21, v31, v30, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000032D3FLL);
      if ( v29[0] )
        ExFreePoolWithTag(v22, 0);
      if ( v28 )
      {
        v33 = *(_QWORD *)(*(_QWORD *)(v23 + 168) + 8LL);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        --*(_DWORD *)(*(_QWORD *)(v23 + 168) + 28LL);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 208191);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v33, 0, 208191LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 208191);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v31 + 168) + 8, *(_QWORD *)(v31 + 168), 208191LL);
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
  if ( a6 && NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v40) )
  {
    *(_BYTE *)(a6 + 72) = 1;
    v19 = (_OWORD *)(v40[0] + *(unsigned __int16 *)(v40[0] + 20LL));
    *(_OWORD *)(a6 + 8) = *v19;
    NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 88), (__int64)v19, (_OWORD *)(a6 + 24));
  }
  NtfsDeleteIndexEntry(a1, a3, v11, a2 + 8, 0, 0LL);
  v15 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, a2, 7, (int **)v39);
  if ( (v15 & 3) != 0 && v15 != 3 )
    NtfsRemoveLinkViaFlags(a1, a2, a3, a5, 0LL);
  if ( !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a2, v25, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v17 = *(_QWORD *)(a3 + 168);
    if ( (*(_DWORD *)(v17 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v17, v25, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v16, v39);
  NtfsCleanupAttributeContext(v24, v40);
}
