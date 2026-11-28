/*
 * XREFs of IPSecCheckSendInClearForNDNAT @ 0x1C021362C
 * Callers:
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C0214C40 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02194D8 (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecCheckSendInClearForNDNAT(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r9d
  int v4; // eax
  int v5; // r10d
  int v6; // edx
  BOOL v7; // eax

  v3 = 0;
  if ( a2 && a3 && (*(_DWORD *)(a3 + 168) & 1) == 0 && *(_DWORD *)(a1 + 120) == 4 )
  {
    if ( *(_WORD *)(a1 + 950) || (v4 = 0, *(_WORD *)(a1 + 948)) )
      v4 = 1;
    if ( v4 )
    {
      v5 = *(_DWORD *)(a3 + 32);
      v6 = *(_DWORD *)(a1 + 464);
      if ( (v6 & 0x400) != 0 )
      {
        if ( ((*(_DWORD *)(a3 + 32) >> 20) & 1) != 0 && (v6 & 0x2000) != 0 && (v5 & 0x400000) == 0 )
          return 1;
      }
      else
      {
        v7 = (*(_DWORD *)(a3 + 32) & 0x100000) == 0;
        v3 = v7;
        if ( (v6 & 0x2000) != 0 )
        {
          if ( (v5 & 0x400000) == 0 )
            return 1;
          return v7;
        }
      }
    }
  }
  return v3;
}
