/*
 * XREFs of TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C012A1A0
 * Callers:
 *     TcpOffloadReceiveRequest @ 0x1C0129B30 (TcpOffloadReceiveRequest.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpSetTcbDelivery @ 0x1C007CC3C (TcpSetTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     TcpSnapshotAndSatisfyReceiveRequests @ 0x1C011DCB8 (TcpSnapshotAndSatisfyReceiveRequests.c)
 *     WPP_SF_qdd @ 0x1C012B0A4 (WPP_SF_qdd.c)
 */

__int64 __fastcall TcpOffloadReceiveRequestWithPartialConsumption(
        unsigned __int8 *a1,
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
    TcpSetTcbDelivery((__int64)a1, a2, 1u);
    *(_QWORD *)a2 = &v10;
    v10 = 0;
    v4 = TcpSnapshotAndSatisfyReceiveRequests(a1, 0, (_QWORD *)a2, 0LL, 0LL, &v9, a4);
    if ( v9 )
      *(_DWORD *)(v9 + 64) ^= (*(_DWORD *)(v9 + 64) ^ (2 * (*(_QWORD *)(v9 + 48) != 0LL))) & 2;
    TcpLeaveTcbDelivery(a1, (KSPIN_LOCK *)a2);
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1, v4, *(_DWORD *)(a2 + 24));
  }
  return v4;
}
