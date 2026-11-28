/*
 * XREFs of NtfsUpdateFileNameFlags @ 0x1C0198B60
 * Callers:
 *     TxfCleanTxfDir @ 0x1C013EBF4 (TxfCleanTxfDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0203104 (TxfResolvePrimaryLinkConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAddIndexEntry @ 0x1C00E0560 (NtfsAddIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E11EC (NtfsDeleteIndexEntry.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A2B74 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01C68FC (NtfsGetIndexEntryValueFromHint.c)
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
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  int IgnoreCase; // [rsp+28h] [rbp-100h]
  size_t Size; // [rsp+38h] [rbp-F0h]
  char v23[8]; // [rsp+40h] [rbp-E8h]
  char v24[8]; // [rsp+40h] [rbp-E8h]
  char v25; // [rsp+51h] [rbp-D7h] BYREF
  char v26; // [rsp+52h] [rbp-D6h] BYREF
  __int16 v27; // [rsp+54h] [rbp-D4h] BYREF
  __int64 v28; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD v30[3]; // [rsp+68h] [rbp-C0h] BYREF
  int v31; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+88h] [rbp-A0h]
  __int64 v33; // [rsp+90h] [rbp-98h]
  __int64 v34[12]; // [rsp+A0h] [rbp-88h] BYREF
  int v35; // [rsp+148h] [rbp+20h] BYREF

  LOBYTE(v35) = a4;
  memset(v34, 0, 0x58uLL);
  *(_DWORD *)v23 = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, *(size_t *)v23, (__int64)v34) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 208893, v9, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4500032FFDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208893LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208893LL);
  }
  v10 = a6;
  v11 = a5;
  while ( 1 )
  {
    v12 = v34[0] + *(unsigned __int16 *)(v34[0] + 20);
    v30[1] = v12;
    if ( v11 )
      break;
    if ( ((unsigned __int8)v10 & *(_BYTE *)(v12 + 65)) != 0 )
      goto LABEL_12;
LABEL_13:
    if ( v34[5] )
    {
      LODWORD(Size) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v34);
    }
    else
    {
      *(_DWORD *)v24 = 0;
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, *(size_t *)v24, (__int64)v34);
    }
    if ( !v15 )
    {
      v31 = 6;
      v32 = a3;
      v33 = v11;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)&v31,
                               (unsigned int)&v28,
                               (unsigned int)&v26,
                               (__int64)&P,
                               (__int64)&v27,
                               (__int64)&v25) )
      {
        v30[2] = 0x460003302ALL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 208938, 0, IgnoreCase);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x460003302ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 208938LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208938LL);
      }
      v18 = P;
      v19 = v28;
      NtfsAttachCorruption_IndexEntry(a1, v16, 208938, v17, v28, v27, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x460003302ALL);
      if ( v25 )
        ExFreePoolWithTag(v18, 0);
      if ( v26 )
      {
        v30[0] = *(_QWORD *)(*(_QWORD *)(v19 + 168) + 8LL);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v19 + 168) + 28LL));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208938LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v30, 0, 208938LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208938LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v28 + 168) + 8, *(_QWORD *)(v28 + 168), 208938LL);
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
  NtfsChangeAttributeValue(a1, a2, 0x41u, &v35, Length, 0, 1, 0, 1, v34);
  NtfsAddIndexEntry(a1, a3, v12, 2 * (unsigned int)*(unsigned __int8 *)(v12 + 64) + 66, a2 + 8, 0LL, 0LL);
  NtfsCleanupAttributeContext(v14, v34);
}
