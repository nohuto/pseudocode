/*
 * XREFs of Template_qqqqqq @ 0x1C011CDCC
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C001E520 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0051B80 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C0052488 (TcpTcbReassemblyCheckQuota.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0121814 (TcpCheckSynRcvdLimit.c)
 *     TcpMppStartEpisode @ 0x1C0125140 (TcpMppStartEpisode.c)
 *     TcpMppStartEpoch @ 0x1C01252FC (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x1C0125638 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x1C012583C (TcpMppStopEpoch.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqqq(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  _QWORD UserData[12]; // [rsp+30h] [rbp-41h] BYREF
  int v11; // [rsp+C8h] [rbp+57h] BYREF

  v11 = a4;
  UserData[0] = &v11;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 6u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
