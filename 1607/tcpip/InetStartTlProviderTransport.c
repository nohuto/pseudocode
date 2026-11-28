/*
 * XREFs of InetStartTlProviderTransport @ 0x1C0095A2C
 * Callers:
 *     UdpStartProviderModule @ 0x1C0095970 (UdpStartProviderModule.c)
 *     TcpStartProviderModule @ 0x1C00959B0 (TcpStartProviderModule.c)
 *     RawStartProviderModule @ 0x1C00959F0 (RawStartProviderModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall InetStartTlProviderTransport(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  NTSTATUS result; // eax

  v5 = *(_QWORD *)(a1 + 8);
  *(_OWORD *)(a1 + 24) = InetTlProviderNotify;
  *(_DWORD *)(a1 + 112) = 64;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)off_1C019CFC0;
  *(_QWORD *)(a1 + 104) = a4;
  *(_OWORD *)(a1 + 56) = unk_1C019CFD0;
  *(_OWORD *)(a1 + 72) = xmmword_1C019CFE0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 88) = a3;
  *(_QWORD *)(a1 + 72) = v5;
  result = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 24), (PVOID)(a1 + 24), (PHANDLE)(a1 + 96));
  if ( result >= 0 )
    _InterlockedIncrement((volatile signed __int32 *)a1);
  return result;
}
