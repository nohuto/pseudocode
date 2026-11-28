/*
 * XREFs of TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C012EC68
 * Callers:
 *     TcpOffloadReceiveRequest @ 0x1C012E5E4 (TcpOffloadReceiveRequest.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     TcpSetTcbDelivery @ 0x1C00793FC (TcpSetTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     TcpSnapshotAndSatisfyReceiveRequests @ 0x1C01234C8 (TcpSnapshotAndSatisfyReceiveRequests.c)
 *     WPP_SF_qdd @ 0x1C012FBE8 (WPP_SF_qdd_ea_1C012FBE8.c)
 */

__int64 __fastcall TcpOffloadReceiveRequestWithPartialConsumption(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  unsigned int v4; // edi
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  char v10; // [rsp+48h] [rbp-30h] BYREF

  v4 = 0;
  v9 = 0LL;
  while ( *(_QWORD *)(a2 + 48) )
  {
    if ( !*(_QWORD *)(a2 + 8) )
      break;
    TcpSetTcbDelivery((__int64)SpinLock, a2, 1u);
    *(_QWORD *)a2 = &v10;
    v10 = 0;
    v4 = TcpSnapshotAndSatisfyReceiveRequests(SpinLock, 0, (_QWORD *)a2, 0LL, 0LL, &v9, a4);
    if ( v9 )
      *(_DWORD *)(v9 + 64) = *(_DWORD *)(v9 + 64) & 0xFFFFFFFD | (*(_QWORD *)(v9 + 48) != 0LL ? 2 : 0);
    TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, (KSPIN_LOCK *)a2);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, SpinLock, v4, *(_DWORD *)(a2 + 24));
  }
  return v4;
}
