/*
 * XREFs of NtfsCalculateQuotaAdjustment @ 0x1C01DD144
 * Callers:
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C01DFC80 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsCalculateQuotaAdjustment(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r9
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rdx
  size_t Size; // [rsp+38h] [rbp-90h]
  __int64 v11[12]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v12; // [rsp+D8h] [rbp+10h] BYREF

  v12 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    memset(v11, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v11) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2752864, v6, (int *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8B002A0160LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2752864LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2752864LL);
    }
    if ( *(_DWORD *)v11[0] != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2752876, v6, (int *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8C002A016CLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2752876LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2752876LL);
    }
    *a3 = -*(_QWORD *)(*(unsigned __int16 *)(v11[0] + 20) + v11[0] + 56);
    while ( 1 )
    {
      if ( v11[5] )
      {
        LODWORD(Size) = 0;
        v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, &v12, 0, 0LL, Size, (__int64)v11);
      }
      else
      {
        v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, (__int64)&v12, 0, 0LL, 0, (__int64)v11);
      }
      if ( !v7 )
        break;
      v9 = v11[0];
      if ( *(_DWORD *)v11[0] == 128
        || *(_DWORD *)v11[0] == 144
        && 2LL * *(unsigned __int8 *)(v11[0] + 9) == 8
        && *(_QWORD *)(*(unsigned __int16 *)(v11[0] + 10) + v11[0]) == *(_QWORD *)L"$I30" )
      {
        *a3 += *(int *)(*(_QWORD *)(a2 + 88) + 352LL);
        if ( *(_BYTE *)(v9 + 8) )
          *a3 += *(_QWORD *)(v9 + 40);
      }
    }
    NtfsCleanupAttributeContext(v8, v11);
  }
  else
  {
    *a3 = 0LL;
  }
}
