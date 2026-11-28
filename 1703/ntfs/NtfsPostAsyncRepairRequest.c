/*
 * XREFs of NtfsPostAsyncRepairRequest @ 0x1C01D2878
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0112194 (NtfsVerifyFileRecordIsNotInUse.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRepairRequest @ 0x1C0044700 (NtfsPostRepairRequest.c)
 */

void __fastcall NtfsPostAsyncRepairRequest(__int64 a1)
{
  __int64 v2; // rax

  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3035872LL);
    *(_DWORD *)(a1 + 16) = -1073741566;
    NtfsPostRepairRequest(a1, 0LL);
    v2 = *(_QWORD *)(a1 + 344);
    if ( (!v2 || (v2 & 3) != 0) && (v2 & 2) == 0 )
      *(_QWORD *)(a1 + 344) = 0LL;
  }
}
