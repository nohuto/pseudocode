/*
 * XREFs of IppDequeueForwardInjectedPacketsAtDpc @ 0x1C016FFD0
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C00478C0 (IppFlcReceivePacketsCore.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C016FC1C (IppClearForwardInjectionParametersAtDpc.c)
 */

unsigned int __fastcall IppDequeueForwardInjectedPacketsAtDpc(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 *v4; // rbx
  __int64 *v5; // rbx

  v3 = 112LL * a1;
  v4 = (__int64 *)((char *)ForwardInjectionPerProcessorState + v3 + 80);
  if ( *v4 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *v4, a3);
    *v4 = 0LL;
    v4[1] = (__int64)v4;
  }
  v5 = (__int64 *)((char *)ForwardInjectionPerProcessorState + v3 + 96);
  if ( *v5 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *v5, a3);
    *v5 = 0LL;
    v5[1] = (__int64)v5;
  }
  return IppClearForwardInjectionParametersAtDpc();
}
