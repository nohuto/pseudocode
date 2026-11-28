/*
 * XREFs of NtfsCommonFileSystemControl @ 0x1C0133D84
 * Callers:
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsPostSpecial @ 0x1C0152A8C (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsCommonFileSystemControl(_QWORD *StartContext, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v7; // ebx
  _BYTE v9[24]; // [rsp+48h] [rbp-31h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  switch ( *(_BYTE *)(v4 + 1) )
  {
    case 0:
      return (unsigned int)NtfsUserFsRequest(StartContext, a2, a3, a4);
    case 1:
      if ( (dword_1C00841F0 & 0x4000000) != 0 )
        IoGetActivityIdIrp(a2, v9);
      v7 = NtfsMountVolume((int)StartContext);
      if ( !v7 )
      {
        TxfInitializeVolume(0LL, 1);
        if ( (MEMORY[4] & 0x2000000) == 0 )
        {
          if ( MEMORY[0xC0] )
            NtfsPostSpecial(0, 0, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
        }
      }
      break;
    case 4:
      return (unsigned int)NtfsUserFsRequest(StartContext, a2, a3, a4);
    default:
      v7 = -1073741808;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1181495LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)StartContext, 3221225488LL, 1181496LL);
      LOBYTE(a4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)StartContext, a2, -1073741808, a4, 0);
      break;
  }
  return v7;
}
