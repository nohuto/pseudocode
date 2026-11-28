/*
 * XREFs of NtfsVerifyFileRecordIsNotInUse @ 0x1C0112194
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C0111F38 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C01D2878 (NtfsPostAsyncRepairRequest.c)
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
        NtfsAttachCorruption_BadFRS(a1, 2, 1508888, (_DWORD)a4, (__int64)&v10, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A600170618LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1508888LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v10, v5, 1508888LL);
      }
      NtfsAttachCorruption_BadFRS(a1, 2, 1508904, (_DWORD)a4, (__int64)&v10, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x16900170628LL);
      NtfsPostAsyncRepairRequest(a1);
      v9 = NtfsStatusDebugFlags;
      *(_DWORD *)(a1 + 12) |= 0x10000000u;
      if ( v9 )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1508915LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1508915LL);
    }
  }
  return result;
}
