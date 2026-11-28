/*
 * XREFs of NtfsCalculateQuotaAdjustment @ 0x1C01AB068
 * Callers:
 *     NtfsFixupQuota @ 0x1C01AC66C (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C01ADDF0 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsCalculateQuotaAdjustment(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r9
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rdx
  size_t Size; // [rsp+38h] [rbp-90h]
  size_t v11; // [rsp+40h] [rbp-88h]
  size_t v12; // [rsp+40h] [rbp-88h]
  __int64 v13[12]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v14; // [rsp+D8h] [rbp+10h] BYREF

  v14 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    memset(v13, 0, 0x58uLL);
    LODWORD(v11) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, v11, (__int64)v13) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2752866, v6, (_DWORD *)(a2 + 8), a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8B002A0162LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2752866LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2752866LL);
    }
    if ( *(_DWORD *)v13[0] != 16 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2752878, v6, (_DWORD *)(a2 + 8), a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8C002A016ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2752878LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2752878LL);
    }
    *a3 = -*(_QWORD *)(*(unsigned __int16 *)(v13[0] + 20) + v13[0] + 56);
    while ( 1 )
    {
      if ( v13[5] )
      {
        LODWORD(Size) = 0;
        v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, &v14, 0, 0LL, Size, (__int64)v13);
      }
      else
      {
        LODWORD(v12) = 0;
        v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, &v14, 0, 0LL, v12, (__int64)v13);
      }
      if ( !v7 )
        break;
      v9 = v13[0];
      if ( *(_DWORD *)v13[0] == 128
        || *(_DWORD *)v13[0] == 144
        && 2LL * *(unsigned __int8 *)(v13[0] + 9) == 8
        && *(_QWORD *)(*(unsigned __int16 *)(v13[0] + 10) + v13[0]) == *(_QWORD *)L"$I30" )
      {
        *a3 += *(int *)(*(_QWORD *)(a2 + 88) + 352LL);
        if ( *(_BYTE *)(v9 + 8) )
          *a3 += *(_QWORD *)(v9 + 40);
      }
    }
    NtfsCleanupAttributeContext(v8, v13);
  }
  else
  {
    *a3 = 0LL;
  }
}
