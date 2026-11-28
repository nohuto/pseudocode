/*
 * XREFs of Template_qqqqqq @ 0x1C01226A4
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0042290 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     OlmQuerySetRscCapabilities @ 0x1C0083050 (OlmQuerySetRscCapabilities.c)
 *     OlmUpdateInterface @ 0x1C008A95C (OlmUpdateInterface.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0095064 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C0095700 (TcpTcbReassemblyCheckQuota.c)
 *     OlmProcessRscStateChange @ 0x1C00B8488 (OlmProcessRscStateChange.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00BBA10 (OlmUpdateTcpGlobalParameters.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0125148 (OlmNotifyRscIncompatibleCallout.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0126FB4 (TcpCheckSynRcvdLimit.c)
 *     TcpMppStartEpisode @ 0x1C012B1B4 (TcpMppStartEpisode.c)
 *     TcpMppStartEpoch @ 0x1C012B378 (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x1C012B6B8 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x1C012B8A8 (TcpMppStopEpoch.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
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
  _QWORD UserData[14]; // [rsp+30h] [rbp-51h] BYREF
  int v11; // [rsp+D8h] [rbp+57h] BYREF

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
