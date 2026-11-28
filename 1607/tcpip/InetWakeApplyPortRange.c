/*
 * XREFs of InetWakeApplyPortRange @ 0x1C0196F90
 * Callers:
 *     UdpCreateCompartment @ 0x1C008DF50 (UdpCreateCompartment.c)
 *     TcpCreateCompartment @ 0x1C008E080 (TcpCreateCompartment.c)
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
