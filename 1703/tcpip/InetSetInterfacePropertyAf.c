/*
 * XREFs of InetSetInterfacePropertyAf @ 0x1C0081F58
 * Callers:
 *     UdpCheckAndDeplumbWakePattern @ 0x1C003DDC4 (UdpCheckAndDeplumbWakePattern.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C007939C (TcpCheckAndDeplumbWakePattern.c)
 *     OlmRssSetInterface @ 0x1C0081F20 (OlmRssSetInterface.c)
 *     OlmWorkQueueRoutine @ 0x1C0085CF0 (OlmWorkQueueRoutine.c)
 *     OlmSetConnectionOffloadParameters @ 0x1C0086D48 (OlmSetConnectionOffloadParameters.c)
 *     OlmCompleteDeactivation @ 0x1C00BA514 (OlmCompleteDeactivation.c)
 *     TcpDeplumbWakePattern @ 0x1C011CCB0 (TcpDeplumbWakePattern.c)
 *     TcpPlumbWakePattern @ 0x1C011E020 (TcpPlumbWakePattern.c)
 *     TcpHandleSockOptSioWake @ 0x1C012A230 (TcpHandleSockOptSioWake.c)
 *     UdpHandleSockOptSioWake @ 0x1C01350A4 (UdpHandleSockOptSioWake.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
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
