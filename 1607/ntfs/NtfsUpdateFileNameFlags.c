/*
 * XREFs of NtfsUpdateFileNameFlags @ 0x1C0179BA8
 * Callers:
 *     TxfCleanTxfDir @ 0x1C011F6D8 (TxfCleanTxfDir.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C01E8278 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C01F2E20 (TxfResolvePrimaryLinkConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteIndexEntry @ 0x1C00A5664 (NtfsDeleteIndexEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddIndexEntry @ 0x1C00E02A4 (NtfsAddIndexEntry.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018330C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01A7D9C (NtfsGetIndexEntryValueFromHint.c)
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
  size_t v23; // [rsp+40h] [rbp-E8h]
  size_t v24; // [rsp+40h] [rbp-E8h]
  _BYTE v25[15]; // [rsp+51h] [rbp-D7h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD v27[2]; // [rsp+68h] [rbp-C0h] BYREF
  int v28; // [rsp+78h] [rbp-B0h]
  __int64 v29; // [rsp+80h] [rbp-A8h]
  __int64 v30; // [rsp+88h] [rbp-A0h]
  __int64 v31[12]; // [rsp+A0h] [rbp-88h] BYREF
  char v32; // [rsp+148h] [rbp+20h] BYREF

  v32 = a4;
  memset(v31, 0, 0x58uLL);
  LODWORD(v23) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, v23, (__int64)v31) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 208916, v9, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4500033014LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208916LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208916LL);
  }
  v10 = a6;
  v11 = a5;
  while ( 1 )
  {
    v12 = v31[0] + *(unsigned __int16 *)(v31[0] + 20);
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
      LODWORD(v24) = 0;
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v24, (__int64)v31);
    }
    if ( !v15 )
    {
      v28 = 6;
      v29 = a3;
      v30 = v11;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(a1, (__int64)&P, (__int64)&v25[3], (__int64)v25) )
      {
        v27[1] = 0x4600033041LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 208961, 0, v21);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4600033041LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 208961LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208961LL);
      }
      v18 = P;
      v19 = *(_QWORD *)&v25[7];
      NtfsAttachCorruption_IndexEntry(a1, v16, 208961, v17, *(__int64 *)&v25[7], *(__int16 *)&v25[3], P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4600033041LL);
      if ( v25[0] )
        ExFreePoolWithTag(v18, 0);
      if ( v25[1] )
      {
        v27[0] = *(_QWORD *)(*(_QWORD *)(v19 + 168) + 8LL);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        --*(_DWORD *)(*(_QWORD *)(v19 + 168) + 28LL);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208961LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v27, 0, 208961LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 208961LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)&v25[7] + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)&v25[7] + 168LL),
        208961LL);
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
  NtfsChangeAttributeValue(a1, a2, 0x41u, &v32, Length, 0, 1, 0, 1, v31);
  NtfsAddIndexEntry(a1, a3, v12, 2 * (unsigned int)*(unsigned __int8 *)(v12 + 64) + 66, a2 + 8, 0LL, 0LL);
  NtfsCleanupAttributeContext(v14, v31);
}
