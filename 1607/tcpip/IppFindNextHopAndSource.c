/*
 * XREFs of IppFindNextHopAndSource @ 0x1C00933B4
 * Callers:
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094100 (Ipv4SetAllRouteParameters.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016BFE0 (IpIpsProviderSendIcmpError.c)
 * Callees:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C005C34C (IppFindNextHopAndSourceAtDpc.c)
 */

__int64 __fastcall IppFindNextHopAndSource(
        __int64 a1,
        unsigned int *a2,
        IN6_ADDR *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 *a7,
        __int64 a8,
        _QWORD *a9,
        _DWORD *a10)
{
  KIRQL v13; // di
  int v15; // [rsp+28h] [rbp-30h]

  v13 = KfRaiseIrql(2u);
  LODWORD(a3) = IppFindNextHopAndSourceAtDpc(a1, a2, a3, a4, a5, v15, a7, a8, a9, a10);
  KeLowerIrql(v13);
  return (unsigned int)a3;
}
