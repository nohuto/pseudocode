/*
 * XREFs of InetWakeApplyPortRange @ 0x1C01B37DC
 * Callers:
 *     UdpCreateCompartment @ 0x1C00B4C40 (UdpCreateCompartment.c)
 *     TcpCreateCompartment @ 0x1C00B4D80 (TcpCreateCompartment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetWakeApplyPortRange(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  NetioNcmQueryRtcPortRange(&v3, *(unsigned int *)(a1 + 104));
  result = (unsigned __int16)(v3 + 256);
  *(_DWORD *)(a1 + 212) = result;
  return result;
}
