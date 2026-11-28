/*
 * XREFs of NtfsPostAsyncRepairRequest @ 0x1C01B6FA0
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0102338 (NtfsVerifyFileRecordIsNotInUse.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRepairRequest @ 0x1C0041D58 (NtfsPostRepairRequest.c)
 */

void __fastcall NtfsPostAsyncRepairRequest(__int64 a1)
{
  __int64 v2; // rax

  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3035728);
    *(_DWORD *)(a1 + 16) = -1073741566;
    NtfsPostRepairRequest(a1, 0LL);
    v2 = *(_QWORD *)(a1 + 344);
    if ( (!v2 || (v2 & 3) != 0) && (v2 & 2) == 0 )
      *(_QWORD *)(a1 + 344) = 0LL;
  }
}
