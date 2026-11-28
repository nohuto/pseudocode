/*
 * XREFs of NtfsNameIsStillPresent @ 0x1C00EECA0
 * Callers:
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00C2720 (NtfsOpenSubdirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsNameIsStillPresent(__int64 a1, __int64 a2, const void **a3, _DWORD *a4, int a5, __int64 a6)
{
  __int64 v10; // rcx
  char i; // si
  int v12; // r9d
  __int64 v13; // r14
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
      NtfsAttachCorruption_BadFRS(a1, 2, 675481, v12, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v13, (_LIST_ENTRY *)0x6D000A4E99LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 675481);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 675481LL);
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
      v15 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0, 0LL, Size, (__int64)v18);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v18);
    }
  }
  NtfsCleanupAttributeContext(v10, v18);
  return i;
}
