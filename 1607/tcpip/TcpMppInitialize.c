/*
 * XREFs of TcpMppInitialize @ 0x1C0094F28
 * Callers:
 *     TcpStartSecurityModule @ 0x1C0094D10 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     TcpMppTerminate @ 0x1C012C304 (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  __int64 v0; // rcx
  int v1; // ebx
  __int64 v2; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  dword_1C01CF070 = 0;
  v1 = NetioInitializeWorkQueue(&unk_1C01CF078, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v1 < 0 )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v2, L"NPP tracking work queue (TCP)");
  }
  else
  {
    dword_1C01CF0D8 |= 1u;
    _InterlockedExchange(&dword_1C01CF0B4, -1);
    _InterlockedExchange(&dword_1C01CF0B8, -1);
    dword_1C01CF034 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C01CF038 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C01CF020) = 0;
    dword_1C01CF008 = 0;
    dword_1C01CF00C = 0;
    qword_1C01CF050 = MEMORY[0xFFFFF78000000014];
    qword_1C01CF058 = MEMORY[0xFFFFF78000000014];
    qword_1C01CF060 = MEMORY[0xFFFFF78000000014];
    dword_1C01CF068 = 1;
    dword_1C01CF028 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  if ( v1 < 0 )
    TcpMppTerminate();
  return (unsigned int)v1;
}
