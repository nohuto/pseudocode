/*
 * XREFs of NtfsCommonFileSystemControl @ 0x1C0101074
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C010F9A4 (TxfInitializeVolume.c)
 */

__int64 __fastcall NtfsCommonFileSystemControl(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  _BYTE v10[24]; // [rsp+48h] [rbp-31h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  switch ( *(_BYTE *)(v4 + 1) )
  {
    case 0:
      return (unsigned int)NtfsUserFsRequest(a1, a2, a3, a4);
    case 1:
      if ( (dword_1C0073F50 & 0x4000000) != 0 )
        IoGetActivityIdIrp(a2, v10);
      v7 = NtfsMountVolume(a1);
      if ( !v7 )
      {
        LOBYTE(v9) = 1;
        TxfInitializeVolume(0LL, v9);
      }
      break;
    case 4:
      return (unsigned int)NtfsUserFsRequest(a1, a2, a3, a4);
    default:
      v7 = -1073741808;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1181403);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741808, 1181404);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741808, 1LL, 0);
      break;
  }
  return v7;
}
