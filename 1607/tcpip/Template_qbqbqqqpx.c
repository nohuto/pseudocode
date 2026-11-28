/*
 * XREFs of Template_qbqbqqqpx @ 0x1C0123114
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0005828 (TcpRetransmitTimeout.c)
 *     TcpKeepAliveTimeout @ 0x1C0006DF4 (TcpKeepAliveTimeout.c)
 *     TcpAbortTcb @ 0x1C000A65C (TcpAbortTcb.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C000A8E0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0017868 (TcpCreateAndConnectTcbComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C001B1E8 (TcpResolveConnectRequestToPorts.c)
 *     TcpDisconnectTcbComplete @ 0x1C001C3D8 (TcpDisconnectTcbComplete.c)
 *     TcpApplySynOptionsToTcb @ 0x1C0058CD0 (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006F0B0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C006F9CC (TcpContinueCreateAndConnect.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006FC18 (TcpContinueCreateAndConnectEx.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0070D54 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071258 (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B5250 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpAbortLoopbackTcb @ 0x1C00C0190 (TcpAbortLoopbackTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00C0AC4 (TcpAbortTcbComplete.c)
 *     TcpCloseTcb @ 0x1C011D914 (TcpCloseTcb.c)
 *     TcpConnectTimeout @ 0x1C011DD04 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C011DE90 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C011EB20 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C011FE28 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0120244 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C01209C8 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbqbqqqpx(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12)
{
  _QWORD UserData[3]; // [rsp+30h] [rbp-89h] BYREF
  int v14; // [rsp+48h] [rbp-71h]
  int v15; // [rsp+4Ch] [rbp-6Dh]
  int *v16; // [rsp+50h] [rbp-69h]
  __int64 v17; // [rsp+58h] [rbp-61h]
  __int64 v18; // [rsp+60h] [rbp-59h]
  int v19; // [rsp+68h] [rbp-51h]
  int v20; // [rsp+6Ch] [rbp-4Dh]
  char *v21; // [rsp+70h] [rbp-49h]
  __int64 v22; // [rsp+78h] [rbp-41h]
  char *v23; // [rsp+80h] [rbp-39h]
  __int64 v24; // [rsp+88h] [rbp-31h]
  char *v25; // [rsp+90h] [rbp-29h]
  __int64 v26; // [rsp+98h] [rbp-21h]
  char *v27; // [rsp+A0h] [rbp-19h]
  __int64 v28; // [rsp+A8h] [rbp-11h]
  char *v29; // [rsp+B0h] [rbp-9h]
  __int64 v30; // [rsp+B8h] [rbp-1h]
  int v31; // [rsp+F8h] [rbp+3Fh] BYREF

  v31 = a4;
  UserData[0] = &v31;
  UserData[2] = a5;
  v16 = &a6;
  v18 = a7;
  v19 = a6;
  v21 = &a8;
  v23 = &a9;
  v25 = &a10;
  v27 = &a11;
  v29 = &a12;
  v14 = a4;
  UserData[1] = 4LL;
  v15 = 0;
  v17 = 4LL;
  v20 = 0;
  v22 = 4LL;
  v24 = 4LL;
  v26 = 4LL;
  v28 = 8LL;
  v30 = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 9u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
