/*
 * XREFs of Template_pqqzq @ 0x1C011B3B0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C006679C (TcpEnqueueTcbSack.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpDequeueTcbSack @ 0x1C0076B9C (TcpDequeueTcbSack.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0094DBC (TcpTcbReassemblyInsertSegment.c)
 *     TcpInjectFin @ 0x1C0122B50 (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012C7D0 (TcpTcbReassemblyRateTimeout.c)
 *     TcpInitiateOffload @ 0x1C012D070 (TcpInitiateOffload.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqzq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  const wchar_t *v3; // rcx
  __int64 v5; // rax
  int v6; // edx
  _QWORD UserData[7]; // [rsp+30h] [rbp-39h] BYREF
  int v9; // [rsp+68h] [rbp-1h]
  int v10; // [rsp+6Ch] [rbp+3h]
  va_list v11; // [rsp+70h] [rbp+7h]
  __int64 v12; // [rsp+78h] [rbp+Fh]
  __int64 v13; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+5Fh]
  __int64 v15; // [rsp+D0h] [rbp+67h] BYREF
  va_list va1; // [rsp+D0h] [rbp+67h]
  __int64 v17; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+D8h] [rbp+6Fh]
  const wchar_t *v19; // [rsp+E0h] [rbp+77h]
  va_list va3; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  v19 = va_arg(va3, const wchar_t *);
  v3 = v19;
  va_copy((va_list)UserData, va);
  va_copy((va_list)&UserData[2], va1);
  va_copy((va_list)&UserData[4], va2);
  UserData[1] = 8LL;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  if ( v19 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v19[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v9 = v6;
  v10 = 0;
  if ( !v19 )
    v3 = L"NULL";
  v12 = 4LL;
  UserData[6] = v3;
  va_copy(v11, va3);
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
