/*
 * XREFs of InetStartNlClientTransport @ 0x1C00AC050
 * Callers:
 *     TcpStartNetworkModule @ 0x1C00ABED0 (TcpStartNetworkModule.c)
 *     UdpStartNetworkModule @ 0x1C00ABF40 (UdpStartNetworkModule.c)
 *     RawStartNetworkModule @ 0x1C00ABF90 (RawStartNetworkModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall InetStartNlClientTransport(char *ClientContext, int a2, __int64 a3)
{
  char *v4; // rcx
  __int64 v5; // rax
  NTSTATUS result; // eax

  v4 = ClientContext + 120;
  v5 = *((_QWORD *)ClientContext + 1);
  *(_OWORD *)v4 = InetNlClientNotify;
  *((_DWORD *)ClientContext + 52) = a2;
  *((_OWORD *)v4 + 1) = *(_OWORD *)off_1C01A77F0;
  *((_QWORD *)ClientContext + 25) = a3;
  *((_OWORD *)v4 + 2) = unk_1C01A7800;
  *((_OWORD *)v4 + 3) = xmmword_1C01A7810;
  *((_QWORD *)v4 + 8) = 0LL;
  *((_QWORD *)ClientContext + 21) = v5;
  result = NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)v4, ClientContext, (PHANDLE)ClientContext + 24);
  if ( result >= 0 )
    _InterlockedIncrement((volatile signed __int32 *)ClientContext);
  return result;
}
