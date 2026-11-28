/*
 * XREFs of TcpMppInitialize @ 0x1C00B8E2C
 * Callers:
 *     TcpStartSecurityModule @ 0x1C00B8C10 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 *     TcpMppTerminate @ 0x1C013174C (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  dword_1C01F6070 = 0;
  v0 = NetioInitializeWorkQueue(&unk_1C01F6078, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v1, L"NPP tracking work queue (TCP)");
  }
  else
  {
    dword_1C01F60D8 |= 1u;
    _InterlockedExchange(&dword_1C01F60B4, -1);
    _InterlockedExchange(&dword_1C01F60B8, -1);
    dword_1C01F6034 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C01F6038 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C01F6020) = 0;
    dword_1C01F6008 = 0;
    dword_1C01F600C = 0;
    qword_1C01F6050 = MEMORY[0xFFFFF78000000014];
    qword_1C01F6058 = MEMORY[0xFFFFF78000000014];
    qword_1C01F6060 = MEMORY[0xFFFFF78000000014];
    dword_1C01F6068 = 1;
    dword_1C01F6028 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  if ( v0 < 0 )
    TcpMppTerminate();
  return (unsigned int)v0;
}
