/*
 * XREFs of NtfsUpdateFileNameFlags @ 0x1C0184E3C
 * Callers:
 *     TxfCleanTxfDir @ 0x1C01240F4 (TxfCleanTxfDir.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C01D8CD4 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C01E244C (TxfResolvePrimaryLinkConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsAddIndexEntry @ 0x1C00BA5C0 (NtfsAddIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteIndexEntry @ 0x1C00F4B20 (NtfsDeleteIndexEntry.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018BE68 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01ABFC4 (NtfsGetIndexEntryValueFromHint.c)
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
  PVOID v18; // r14
  __int64 v19; // rsi
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  int v21; // [rsp+28h] [rbp-100h]
  size_t Size; // [rsp+38h] [rbp-F0h]
  char v23; // [rsp+51h] [rbp-D7h] BYREF
  char v24; // [rsp+52h] [rbp-D6h] BYREF
  __int16 v25; // [rsp+54h] [rbp-D4h] BYREF
  __int64 v26; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD v28[2]; // [rsp+68h] [rbp-C0h] BYREF
  int v29; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-A8h]
  __int64 v31; // [rsp+88h] [rbp-A0h]
  __int64 v32[12]; // [rsp+A0h] [rbp-88h] BYREF
  int v33; // [rsp+148h] [rbp+20h] BYREF

  LOBYTE(v33) = a4;
  memset(v32, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 208718, v9, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4500032F4ELL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 208718);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208718LL);
  }
  v10 = a6;
  v11 = a5;
  while ( 1 )
  {
    v12 = v32[0] + *(unsigned __int16 *)(v32[0] + 20);
    if ( v11 )
      break;
    if ( ((unsigned __int8)v10 & *(_BYTE *)(v12 + 65)) != 0 )
      goto LABEL_12;
LABEL_13:
    if ( v32[5] )
    {
      LODWORD(Size) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v32);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
    }
    if ( !v15 )
    {
      v29 = 6;
      v30 = a3;
      v31 = v11;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)&v29,
                               (unsigned int)&v26,
                               (unsigned int)&v24,
                               (__int64)&P,
                               (__int64)&v25,
                               (__int64)&v23) )
      {
        v28[1] = 0x4600032F7BLL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 208763, 0, v21);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4600032F7BLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741774, 208763);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208763LL);
      }
      v18 = P;
      v19 = v26;
      NtfsAttachCorruption_IndexEntry(a1, v16, 208763, v17, v26, v25, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4600032F7BLL);
      if ( v23 )
        ExFreePoolWithTag(v18, 0);
      if ( v24 )
      {
        v28[0] = *(_QWORD *)(*(_QWORD *)(v19 + 168) + 8LL);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        --*(_DWORD *)(*(_QWORD *)(v19 + 168) + 28LL);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 208763);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v28, 0, 208763LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 208763);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v26 + 168) + 8, *(_QWORD *)(v26 + 168), 208763LL);
    }
  }
  if ( *(_DWORD *)v11 != *(_DWORD *)v12 )
    goto LABEL_13;
  v13 = *(_BYTE *)(v11 + 64);
  if ( v13 != *(_BYTE *)(v12 + 64) || memcmp((const void *)(v11 + 66), (const void *)(v12 + 66), 2LL * v13) )
    goto LABEL_13;
LABEL_12:
  NtfsDeleteIndexEntry(a1, a3, v12, a2 + 8, 0, 0LL);
  LODWORD(Length) = 1;
  NtfsChangeAttributeValue(a1, a2, 0x41u, &v33, Length, 0, 1, 0, 1, v32);
  NtfsAddIndexEntry(a1, a3, v12, 2 * (unsigned int)*(unsigned __int8 *)(v12 + 64) + 66, a2 + 8, 0LL, 0LL);
  NtfsCleanupAttributeContext(v14, v32);
}
