/*
 * XREFs of NtfsVerifyFileRecordIsNotInUse @ 0x1C00DCA3C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C011665C (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C01B5414 (NtfsPostAsyncRepairRequest.c)
 */

__int64 __fastcall NtfsVerifyFileRecordIsNotInUse(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5)
{
  int v5; // edi
  __int64 result; // rax
  bool v8; // sf
  char v9; // al
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v5 = a2;
  if ( (*(_BYTE *)(a3 + 22) & 1) != 0 )
  {
    result = (unsigned int)FileSignature;
    if ( *(_DWORD *)a3 == FileSignature && (!a5 || *(_DWORD *)a4 != 15) )
    {
      v8 = *(int *)(a1 + 16) < 0;
      v10 = *a4;
      HIWORD(v10) = *(_WORD *)(a3 + 16);
      if ( v8 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 1508950, (_DWORD)a4, (__int64)&v10, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A600170656LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1508950LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v10, v5, 1508950LL);
      }
      NtfsAttachCorruption_BadFRS(a1, 2, 1508966, (_DWORD)a4, (__int64)&v10, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x16900170666LL);
      NtfsPostAsyncRepairRequest(a1);
      v9 = NtfsStatusDebugFlags;
      *(_DWORD *)(a1 + 12) |= 0x10000000u;
      if ( v9 )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1508977LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1508977LL);
    }
  }
  return result;
}
