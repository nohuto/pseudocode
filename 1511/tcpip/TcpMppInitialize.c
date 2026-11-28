/*
 * XREFs of TcpMppInitialize @ 0x1C00AA7AC
 * Callers:
 *     TcpStartSecurityModule @ 0x1C00AA590 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 *     TcpMppTerminate @ 0x1C01259C4 (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  __int64 v0; // rcx
  int v1; // ebx
  __int64 v2; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  dword_1C01BDDD0 = 0;
  v1 = NetioInitializeWorkQueue(&unk_1C01BDDD8, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v1 < 0 )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v2, L"NPP tracking work queue (TCP)");
  }
  else
  {
    dword_1C01BDE38 |= 1u;
    _InterlockedExchange(&dword_1C01BDE14, -1);
    _InterlockedExchange(&dword_1C01BDE18, -1);
    dword_1C01BDD94 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C01BDD98 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C01BDD80) = 0;
    dword_1C01BDD68 = 0;
    dword_1C01BDD6C = 0;
    qword_1C01BDDB0 = MEMORY[0xFFFFF78000000014];
    qword_1C01BDDB8 = MEMORY[0xFFFFF78000000014];
    qword_1C01BDDC0 = MEMORY[0xFFFFF78000000014];
    dword_1C01BDDC8 = 1;
    dword_1C01BDD88 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  if ( v1 < 0 )
    TcpMppTerminate();
  return (unsigned int)v1;
}
