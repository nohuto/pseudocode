/*
 * XREFs of InetSetInterfacePropertyAf @ 0x1C00ABBC4
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00688CC (TcpCheckAndDeplumbWakePattern.c)
 *     OlmCompleteDeactivation @ 0x1C009D04C (OlmCompleteDeactivation.c)
 *     OlmWorkQueueRoutine @ 0x1C009DA00 (OlmWorkQueueRoutine.c)
 *     OlmSetConnectionOffloadParameters @ 0x1C009DE2C (OlmSetConnectionOffloadParameters.c)
 *     OlmRssSetInterface @ 0x1C00ABB90 (OlmRssSetInterface.c)
 *     TcpDeplumbWakePattern @ 0x1C0119010 (TcpDeplumbWakePattern.c)
 *     TcpPlumbWakePattern @ 0x1C0119F00 (TcpPlumbWakePattern.c)
 *     TcpHandleSockOptSioWake @ 0x1C0124240 (TcpHandleSockOptSioWake.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C012DE48 (UdpCheckAndDeplumbWakePattern.c)
 *     UdpHandleSockOptSioWake @ 0x1C012E88C (UdpHandleSockOptSioWake.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall InetSetInterfacePropertyAf(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, int a7)
{
  __int64 v7; // rax
  _DWORD v9[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h]
  int v11; // [rsp+30h] [rbp-30h]
  int v12; // [rsp+34h] [rbp-2Ch]
  _QWORD v13[5]; // [rsp+38h] [rbp-28h] BYREF

  memset(v13, 0, sizeof(v13));
  v12 = 0;
  v9[1] = a5;
  v10 = a6;
  v11 = a7;
  v7 = *(_QWORD *)(a1 + 48);
  v13[3] = a2;
  HIDWORD(v13[4]) = a3;
  v9[0] = a4;
  return (*(__int64 (__fastcall **)(_QWORD *, _DWORD *))(v7 + 224))(v13, v9);
}
