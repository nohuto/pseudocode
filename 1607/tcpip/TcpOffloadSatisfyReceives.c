/*
 * XREFs of TcpOffloadSatisfyReceives @ 0x1C0130A60
 * Callers:
 *     <none>
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C000A5B4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpSnapshotAndSatisfyReceiveRequests @ 0x1C0124058 (TcpSnapshotAndSatisfyReceiveRequests.c)
 *     TcpAllowOffloadReceiveRequest @ 0x1C012E744 (TcpAllowOffloadReceiveRequest.c)
 *     WPP_SF_qddd @ 0x1C01317F0 (WPP_SF_qddd_ea_1C01317F0.c)
 */

__int64 __fastcall TcpOffloadSatisfyReceives(
        _WORD *a1,
        __int64 *a2,
        _QWORD **a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int *a8)
{
  unsigned int *v8; // rsi
  _QWORD *v9; // r15
  unsigned int v14; // ebx
  int v15; // ebp
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v17; // eax
  __int64 v19[9]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int LockArray_high; // [rsp+90h] [rbp+8h]
  int v21; // [rsp+A8h] [rbp+20h] BYREF

  v8 = a8;
  v9 = a1 + 172;
  v21 = 2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v14 = 3;
  do
  {
    v15 = TcpSnapshotAndSatisfyReceiveRequests(a1, 1, v9, a2, a3, v19, &v21);
    if ( v21 )
    {
      if ( v21 == 1 )
        TcpStopTimerTcbAndTraceInternal((__int64)a1, 3, 3);
    }
    else
    {
      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
      TcpStartTimerTcbAndTraceInternal((__int64)a1, 3LL, 244, MicrosecondCount / 0x3E8, LockArray_high, 3);
    }
    *v8 += v15;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 3), 22LL, *v8, a1, v15, *v8, a4);
    }
    v17 = a5 + a4 - *v8;
    if ( !v17 )
      break;
    if ( !v9[1] )
      return 0;
  }
  while ( !TcpAllowOffloadReceiveRequest((__int64)a1, v17) );
  return v14;
}
