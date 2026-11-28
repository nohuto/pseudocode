/*
 * XREFs of NtfsRemoveLink @ 0x1C00FE39C
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsUpgradeSecurity @ 0x1C0118608 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011BC48 (NtfsInitializeExtendDirectory.c)
 *     TxfRemoveLink @ 0x1C0162BC8 (TxfRemoveLink.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00FA868 (NtfsDeleteIndexEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C01194E0 (NtfsGetObjectIdExtendedInfo.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C014AB38 (NtfsRemoveLinkViaFlags.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01B56F4 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01DA284 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  int v10; // r9d
  __int64 v11; // rsi
  size_t v12; // r15
  size_t v13; // r8
  char v14; // si
  __int64 v15; // rcx
  int v16; // r8d
  int v17; // r9d
  __int64 v18; // rdx
  char v19; // al
  void *v20; // rcx
  int v21; // edx
  int v22; // r9d
  PVOID v23; // rsi
  __int64 v24; // r14
  __int64 v25; // rcx
  int v27; // [rsp+20h] [rbp-178h]
  int IgnoreCase; // [rsp+28h] [rbp-170h]
  size_t Size; // [rsp+38h] [rbp-160h]
  char v30; // [rsp+70h] [rbp-128h] BYREF
  char v31; // [rsp+71h] [rbp-127h] BYREF
  __int16 v32; // [rsp+74h] [rbp-124h] BYREF
  __int64 v33; // [rsp+78h] [rbp-120h] BYREF
  PVOID P; // [rsp+80h] [rbp-118h] BYREF
  __int64 v35; // [rsp+88h] [rbp-110h] BYREF
  int v36; // [rsp+90h] [rbp-108h] BYREF
  __int64 v37; // [rsp+98h] [rbp-100h]
  const void **v38; // [rsp+A0h] [rbp-F8h]
  char v39; // [rsp+A8h] [rbp-F0h]
  __int64 v40; // [rsp+B0h] [rbp-E8h]
  __int64 v41; // [rsp+B8h] [rbp-E0h]
  __int64 v42[12]; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD v43[12]; // [rsp+120h] [rbp-78h] BYREF

  memset(v42, 0, 0x58uLL);
  memset(v43, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v42) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208388, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F00032E04LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208388LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208388LL);
  }
  while ( 1 )
  {
    v11 = v42[0] + *(unsigned __int16 *)(v42[0] + 20);
    v40 = v11;
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) )
    {
      v12 = 2LL * *(unsigned __int8 *)(v11 + 64);
      v13 = *(unsigned __int16 *)a4;
      if ( v12 == v13 && !memcmp(a4[1], (const void *)(v11 + 66), v13) )
        break;
    }
    if ( v42[5] )
    {
      LODWORD(Size) = 0;
      v19 = NtfsLookupExternalAttribute(a1, a2, 0LL, 0, 0LL, Size, (__int64)v42);
    }
    else
    {
      v19 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
    }
    if ( !v19 )
    {
      v36 = 1;
      v37 = a3;
      v38 = a4;
      v39 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)&v36,
                               (unsigned int)&v33,
                               (unsigned int)&v31,
                               (__int64)&P,
                               (__int64)&v32,
                               (__int64)&v30) )
      {
        v41 = 0x4000032E33LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 208435, 0, IgnoreCase);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000032E33LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 208435LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208435LL);
      }
      v23 = P;
      v24 = v33;
      NtfsAttachCorruption_IndexEntry(a1, v21, 208435, v22, v33, v32, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000032E33LL);
      if ( v30 )
        ExFreePoolWithTag(v23, 0);
      if ( v31 )
      {
        v35 = *(_QWORD *)(*(_QWORD *)(v24 + 168) + 8LL);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v24 + 168) + 28LL));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208435LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v35, 0, 208435LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208435LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v33 + 168) + 8, *(_QWORD *)(v33 + 168), 208435LL);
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
        v20 = *(void **)(a5 + 24);
        if ( v20 != (void *)(a5 + 56) )
        {
          ExFreePoolWithTag(v20, 0);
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
  if ( a6 && NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v43) )
  {
    *(_BYTE *)(a6 + 72) = 1;
    *(_OWORD *)(a6 + 8) = *(_OWORD *)(v43[0] + *(unsigned __int16 *)(v43[0] + 20LL));
    NtfsGetObjectIdExtendedInfo(a1);
  }
  NtfsDeleteIndexEntry(a1, a3, v11, a2 + 8, 0, 0LL);
  v14 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord((_QWORD *)a1, a2, 7, (int **)v42);
  if ( (v14 & 3) != 0 && v14 != 3 )
    NtfsRemoveLinkViaFlags(a1, a2, a3, a5, 0LL);
  if ( !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a2, v16, v17, v27, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v18 = *(_QWORD *)(a3 + 168);
    if ( (*(_DWORD *)(v18 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v18, v16, v17, v27, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v15, v42);
  return NtfsCleanupAttributeContext(v25, v43);
}
