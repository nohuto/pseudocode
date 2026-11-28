/*
 * XREFs of IppFindNextHopAndSource @ 0x1C01555DC
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A98B0 (Ipv4SetAllRouteParameters.c)
 *     IpIpsProviderSendIcmpError @ 0x1C015F8F0 (IpIpsProviderSendIcmpError.c)
 * Callees:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C002FDEC (IppFindNextHopAndSourceAtDpc.c)
 */

__int64 __fastcall IppFindNextHopAndSource(
        __int64 a1,
        __int64 a2,
        IN6_ADDR *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        __int64 *a8,
        __int64 *a9,
        _DWORD *a10)
{
  KIRQL v13; // di
  __int64 v15; // [rsp+28h] [rbp-30h]

  v13 = KfRaiseIrql(2u);
  LODWORD(a3) = IppFindNextHopAndSourceAtDpc(a1, a2, a3, a4, a5, v15, a7, a8, a9, a10);
  KeLowerIrql(v13);
  return (unsigned int)a3;
}
