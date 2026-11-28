/*
 * XREFs of NtfsRemoveLink @ 0x1C00ECFB4
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 *     NtfsUpgradeSecurity @ 0x1C011E610 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011EA34 (NtfsInitializeExtendDirectory.c)
 *     TxfRemoveLink @ 0x1C015272C (TxfRemoveLink.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E11EC (NtfsDeleteIndexEntry.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00E8954 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED63C (NtfsRemoveLinkViaFlags.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A2B74 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01C68FC (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  int v10; // r9d
  __int64 v11; // rsi
  size_t v12; // r15
  size_t v13; // r8
  void *v14; // rcx
  char v15; // si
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
  int IgnoreCase; // [rsp+28h] [rbp-170h]
  size_t Size; // [rsp+38h] [rbp-160h]
  size_t v28; // [rsp+40h] [rbp-158h]
  size_t v29; // [rsp+40h] [rbp-158h]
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
  LODWORD(v28) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v28, (__int64)v42) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 208319, v10, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F00032DBFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208319LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208319LL);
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
      v18 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v42);
    }
    else
    {
      LODWORD(v29) = 0;
      v18 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v29, (__int64)v42);
    }
    if ( !v18 )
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
        v41 = 0x4000032DEELL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 208366, 0, IgnoreCase);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000032DEELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 208366LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208366LL);
      }
      v22 = P;
      v23 = v33;
      NtfsAttachCorruption_IndexEntry(a1, v20, 208366, v21, v33, v32, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000032DEELL);
      if ( v30 )
        ExFreePoolWithTag(v22, 0);
      if ( v31 )
      {
        v35 = *(_QWORD *)(*(_QWORD *)(v23 + 168) + 8LL);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v23 + 168) + 28LL));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208366LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v35, 0, 208366LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208366LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v33 + 168) + 8, *(_QWORD *)(v33 + 168), 208366LL);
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
    LODWORD(v29) = 0;
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, v29, (__int64)v43) )
    {
      *(_BYTE *)(a6 + 72) = 1;
      v19 = (_OWORD *)(v43[0] + *(unsigned __int16 *)(v43[0] + 20LL));
      *(_OWORD *)(a6 + 8) = *v19;
      NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 88), (__int64)v19, (_OWORD *)(a6 + 24));
    }
  }
  NtfsDeleteIndexEntry(a1, a3, v11, a2 + 8, 0, 0LL);
  v15 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, a2, 7, (PVOID *)v42);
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
  NtfsCleanupAttributeContext(v16, v42);
  NtfsCleanupAttributeContext(v24, v43);
}
