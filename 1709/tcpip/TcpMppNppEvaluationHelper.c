/*
 * XREFs of TcpMppNppEvaluationHelper @ 0x1C0130B44
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C004F7D0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpSignalExternalPageableEvent @ 0x1C01215C8 (TcpSignalExternalPageableEvent.c)
 *     TcpMppNppEvaluationWorkerRoutine @ 0x1C0130C90 (TcpMppNppEvaluationWorkerRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     TcpMppRecordHighestSample @ 0x1C0130E4C (TcpMppRecordHighestSample.c)
 *     TcpMppRecordLowestSample @ 0x1C0130E70 (TcpMppRecordLowestSample.c)
 */

__int64 TcpMppNppEvaluationHelper()
{
  bool v0; // bl
  NTSTATUS v1; // eax
  char v2; // cl
  unsigned __int64 v3; // rbx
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
    v3 = 0xFFFF * (unsigned __int64)v9 / v7;
    if ( v7 )
    {
      _InterlockedExchange(&dword_1C01F60C8, v7);
      v4 = v9;
    }
    if ( v4 )
      _InterlockedExchange(&dword_1C01F60CC, v4);
  }
  if ( KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppRecordHighestSample(&dword_1C01F60B4, (unsigned int)v3);
  else
    TcpMppRecordLowestSample(&dword_1C01F60B4, (unsigned int)v3);
  if ( KeReadStateEvent(LowNonPagedPoolEvent) )
    TcpMppRecordLowestSample(&dword_1C01F60B8, (unsigned int)v3);
  else
    TcpMppRecordHighestSample(&dword_1C01F60B8, (unsigned int)v3);
  result = TcpMppRecordHighestSample(&dword_1C01F60BC, (unsigned int)v3);
  _InterlockedExchange(&dword_1C01F60C4, v3);
  return result;
}
