/*
 * XREFs of TcpMppInitialize @ 0x1C00ABBE0
 * Callers:
 *     TcpStartSecurityModule @ 0x1C00AB9C0 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 *     TcpMppTerminate @ 0x1C012BA34 (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  __int64 v0; // rcx
  int v1; // ebx
  __int64 v2; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  dword_1C01E40D0 = 0;
  v1 = NetioInitializeWorkQueue(&unk_1C01E40D8, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v1 < 0 )
  {
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v2, L"NPP tracking work queue (TCP)");
  }
  else
  {
    dword_1C01E4138 |= 1u;
    _InterlockedExchange(&dword_1C01E4114, -1);
    _InterlockedExchange(&dword_1C01E4118, -1);
    dword_1C01E4094 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C01E4098 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C01E4080) = 0;
    dword_1C01E4068 = 0;
    dword_1C01E406C = 0;
    qword_1C01E40B0 = MEMORY[0xFFFFF78000000014];
    qword_1C01E40B8 = MEMORY[0xFFFFF78000000014];
    qword_1C01E40C0 = MEMORY[0xFFFFF78000000014];
    dword_1C01E40C8 = 1;
    dword_1C01E4088 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  if ( v1 < 0 )
    TcpMppTerminate();
  return (unsigned int)v1;
}
