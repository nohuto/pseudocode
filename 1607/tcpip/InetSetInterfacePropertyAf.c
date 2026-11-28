/*
 * XREFs of InetSetInterfacePropertyAf @ 0x1C0091424
 * Callers:
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0064F10 (UdpCheckAndDeplumbWakePattern.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C0084D90 (TcpCheckAndDeplumbWakePattern.c)
 *     OlmRssSetInterface @ 0x1C00913F0 (OlmRssSetInterface.c)
 *     OlmCompleteDeactivation @ 0x1C009604C (OlmCompleteDeactivation.c)
 *     OlmWorkQueueRoutine @ 0x1C00ACFD0 (OlmWorkQueueRoutine.c)
 *     OlmSetConnectionOffloadParameters @ 0x1C00AD944 (OlmSetConnectionOffloadParameters.c)
 *     TcpDeplumbWakePattern @ 0x1C011E6A0 (TcpDeplumbWakePattern.c)
 *     TcpPlumbWakePattern @ 0x1C011FA20 (TcpPlumbWakePattern.c)
 *     TcpHandleSockOptSioWake @ 0x1C012A680 (TcpHandleSockOptSioWake.c)
 *     UdpHandleSockOptSioWake @ 0x1C0136B50 (UdpHandleSockOptSioWake.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall InetSetInterfacePropertyAf(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, int a7)
{
  __int64 v11; // rax
  _DWORD v13[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h]
  int v15; // [rsp+30h] [rbp-30h]
  int v16; // [rsp+34h] [rbp-2Ch]
  _QWORD v17[5]; // [rsp+38h] [rbp-28h] BYREF

  v16 = 0;
  memset(v17, 0, sizeof(v17));
  v13[1] = a5;
  v14 = a6;
  v15 = a7;
  v11 = *(_QWORD *)(a1 + 48);
  v17[3] = a2;
  HIDWORD(v17[4]) = a3;
  v13[0] = a4;
  return (*(__int64 (__fastcall **)(_QWORD *, _DWORD *))(v11 + 224))(v17, v13);
}
