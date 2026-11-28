/*
 * XREFs of IPSecGetFilterFromIPsecIPAddr @ 0x1C0186C5C
 * Callers:
 *     IpSecEspInitInbound @ 0x1C018CF94 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C018D1F0 (IpSecAhInitInbound.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0224F18 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetFilterFromIPsecIPAddr(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( *a1 == 4 )
  {
    *(_DWORD *)a3 = 4;
    *(_DWORD *)(a3 + 4) = a1[1];
    result = *(unsigned int *)(a2 + 4);
    *(_DWORD *)(a3 + 8) = result;
  }
  else
  {
    *(_DWORD *)a3 = 6;
    *(_OWORD *)(a3 + 4) = *(_OWORD *)(a1 + 1);
    *(_OWORD *)(a3 + 20) = *(_OWORD *)(a2 + 4);
  }
  return result;
}
