/*
 * XREFs of NtfsCommonFileSystemControl @ 0x1C010A84C
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsPostSpecial @ 0x1C0148150 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsCommonFileSystemControl(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _BYTE v9[24]; // [rsp+48h] [rbp-31h] BYREF

  v3 = *((_QWORD *)a2 + 23);
  if ( !*(_BYTE *)(v3 + 1) )
    return (unsigned int)NtfsUserFsRequest(a1, a2, a3);
  if ( *(_BYTE *)(v3 + 1) != 1 )
  {
    if ( *(_BYTE *)(v3 + 1) != 4 )
    {
      v6 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1181451LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 1181452LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, 1u, 0);
      return v6;
    }
    return (unsigned int)NtfsUserFsRequest(a1, a2, a3);
  }
  if ( (dword_1C0078E70 & 0x4000000) != 0 )
    IoGetActivityIdIrp(a2, v9);
  v6 = NtfsMountVolume(a1);
  if ( !v6 )
  {
    LOBYTE(v7) = 1;
    TxfInitializeVolume(0LL, v7);
    if ( (MEMORY[4] & 0x2000000) == 0 )
    {
      if ( MEMORY[0xC0] )
        NtfsPostSpecial(0, 0, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
    }
  }
  return v6;
}
