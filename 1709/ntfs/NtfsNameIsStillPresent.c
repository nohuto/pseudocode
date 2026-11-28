/*
 * XREFs of NtfsNameIsStillPresent @ 0x1C014B804
 * Callers:
 *     NtfsOpenSubdirectory @ 0x1C00FFAC8 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsNameIsStillPresent(__int64 a1, __int64 a2, const void **a3, _DWORD *a4, int a5, __int64 a6)
{
  __int64 v10; // rcx
  int v11; // r9d
  char i; // r14
  __int64 v13; // rsi
  __int64 v14; // rcx
  char v15; // al
  size_t Size; // [rsp+38h] [rbp-A0h]
  __int64 v18[12]; // [rsp+60h] [rbp-78h] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
    return 0;
  memset(v18, 0, 0x58uLL);
  v18[10] = a6;
  for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v18); i; i = v15 )
  {
    v13 = v18[0];
    if ( *(_BYTE *)(v18[0] + 8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 677082, v11, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v13, (_LIST_ENTRY *)0x6D000A54DALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 677082LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 677082LL);
    }
    v14 = v18[0] + *(unsigned __int16 *)(v18[0] + 20);
    if ( *(_DWORD *)v14 == *a4
      && *(unsigned __int8 *)(v14 + 65) == a5
      && *(_WORD *)a3 == 2 * *(unsigned __int8 *)(v14 + 64)
      && !memcmp(a3[1], (const void *)(v14 + 66), *(unsigned __int16 *)a3) )
    {
      break;
    }
    if ( v18[5] )
    {
      LODWORD(Size) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v18);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v18);
    }
  }
  NtfsCleanupAttributeContext(v10, v18);
  return i;
}
