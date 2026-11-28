/*
 * XREFs of NtfsUpdateFileNameFlags @ 0x1C01ADAB4
 * Callers:
 *     TxfCleanTxfDir @ 0x1C0153E28 (TxfCleanTxfDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0211E04 (TxfResolvePrimaryLinkConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsAddIndexEntry @ 0x1C00EF924 (NtfsAddIndexEntry.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeleteIndexEntry @ 0x1C00FA868 (NtfsDeleteIndexEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01B56F4 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01DA284 (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsUpdateFileNameFlags(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, char a6)
{
  int v9; // r9d
  char v10; // r12
  __int64 v11; // rbx
  __int64 v12; // rsi
  unsigned __int8 v13; // al
  __int64 v14; // rcx
  char v15; // al
  int v16; // edx
  int v17; // r9d
  PVOID v18; // rsi
  __int64 v19; // r14
  int IgnoreCase; // [rsp+28h] [rbp-100h]
  size_t Size; // [rsp+38h] [rbp-F0h]
  char v22; // [rsp+51h] [rbp-D7h] BYREF
  char v23; // [rsp+52h] [rbp-D6h] BYREF
  __int16 v24; // [rsp+54h] [rbp-D4h] BYREF
  __int64 v25; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD v27[3]; // [rsp+68h] [rbp-C0h] BYREF
  int v28; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+88h] [rbp-A0h]
  __int64 v30; // [rsp+90h] [rbp-98h]
  __int64 v31[12]; // [rsp+A0h] [rbp-88h] BYREF
  char v32; // [rsp+148h] [rbp+20h] BYREF

  v32 = a4;
  memset(v31, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v31) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208962, v9, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4500033042LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208962LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208962LL);
  }
  v10 = a6;
  v11 = a5;
  while ( 1 )
  {
    v12 = v31[0] + *(unsigned __int16 *)(v31[0] + 20);
    v27[1] = v12;
    if ( v11 )
      break;
    if ( ((unsigned __int8)v10 & *(_BYTE *)(v12 + 65)) != 0 )
      goto LABEL_12;
LABEL_13:
    if ( v31[5] )
    {
      LODWORD(Size) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v31);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v31);
    }
    if ( !v15 )
    {
      v28 = 6;
      v29 = a3;
      v30 = v11;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)&v28,
                               (unsigned int)&v25,
                               (unsigned int)&v23,
                               (__int64)&P,
                               (__int64)&v24,
                               (__int64)&v22) )
      {
        v27[2] = 0x460003306FLL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 209007, 0, IgnoreCase);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x460003306FLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 209007LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 209007LL);
      }
      v18 = P;
      v19 = v25;
      NtfsAttachCorruption_IndexEntry(a1, v16, 209007, v17, v25, v24, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x460003306FLL);
      if ( v22 )
        ExFreePoolWithTag(v18, 0);
      if ( v23 )
      {
        v27[0] = *(_QWORD *)(*(_QWORD *)(v19 + 168) + 8LL);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v19 + 168) + 28LL));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209007LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v27, 0, 209007LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209007LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v25 + 168) + 8, *(_QWORD *)(v25 + 168), 209007LL);
    }
  }
  if ( *(_DWORD *)v11 != *(_DWORD *)v12 )
    goto LABEL_13;
  v13 = *(_BYTE *)(v11 + 64);
  if ( v13 != *(_BYTE *)(v12 + 64) || memcmp((const void *)(v11 + 66), (const void *)(v12 + 66), 2LL * v13) )
    goto LABEL_13;
LABEL_12:
  NtfsDeleteIndexEntry(a1, a3, v12, a2 + 8, 0, 0LL);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x41u, &v32, 1u, 0, 1, 0, 1, v31);
  NtfsAddIndexEntry(a1, a3, v12, 2 * (unsigned int)*(unsigned __int8 *)(v12 + 64) + 66, a2 + 8, 0LL, 0LL);
  NtfsCleanupAttributeContext(v14, v31);
}
