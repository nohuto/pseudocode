/*
 * XREFs of TcpMppNppEvaluationHelper @ 0x1C012B758
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C003C030 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpSignalExternalPageableEvent @ 0x1C011BD6C (TcpSignalExternalPageableEvent.c)
 *     TcpMppNppEvaluationWorkerRoutine @ 0x1C012B8A0 (TcpMppNppEvaluationWorkerRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     TcpMppRecordHighestSample @ 0x1C012BA58 (TcpMppRecordHighestSample.c)
 *     TcpMppRecordLowestSample @ 0x1C012BA6C (TcpMppRecordLowestSample.c)
 */

__int64 TcpMppNppEvaluationHelper()
{
  bool v0; // bl
  NTSTATUS v1; // eax
  char v2; // cl
  __int64 v3; // rbx
  __int32 v4; // r8d
  __int64 result; // rax
  _BYTE SystemInformation[12]; // [rsp+20h] [rbp-1B8h] BYREF
  unsigned __int32 v7; // [rsp+2Ch] [rbp-1ACh]
  _BYTE v8[116]; // [rsp+60h] [rbp-178h] BYREF
  unsigned __int32 v9; // [rsp+D4h] [rbp-104h]

  v0 = ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0;
  v1 = ZwQuerySystemInformation(SystemPerformanceInformation, v8, 0x158u, 0LL);
  v2 = v0;
  if ( v1 < 0 )
    v2 = 1;
  if ( v2 )
  {
    LODWORD(v3) = 0xFFFF;
    v7 = 0;
    v9 = 0;
  }
  else
  {
    v4 = v9;
    v3 = 0xFFFFLL * v9 / v7;
    if ( v7 )
    {
      _InterlockedExchange(&dword_1C01CF0C8, v7);
      v4 = v9;
    }
    if ( v4 )
      _InterlockedExchange(&dword_1C01CF0CC, v4);
  }
  if ( KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppRecordHighestSample(&dword_1C01CF0B4, (unsigned int)v3);
  else
    TcpMppRecordLowestSample(&dword_1C01CF0B4, (unsigned int)v3);
  if ( KeReadStateEvent(LowNonPagedPoolEvent) )
    TcpMppRecordLowestSample(&dword_1C01CF0B8, (unsigned int)v3);
  else
    TcpMppRecordHighestSample(&dword_1C01CF0B8, (unsigned int)v3);
  result = TcpMppRecordHighestSample(&dword_1C01CF0BC, (unsigned int)v3);
  _InterlockedExchange(&dword_1C01CF0C4, v3);
  return result;
}
