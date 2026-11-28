/*
 * XREFs of IPSecProcessSendOnEndpointAndSas @ 0x1C0200FD8
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C02022CC (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C0179F58 (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x1C01FFA7C (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecIsEncryptionSa @ 0x1C0207BEC (IPSecIsEncryptionSa.c)
 */

__int64 __fastcall IPSecProcessSendOnEndpointAndSas(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        int *a6)
{
  __int64 v6; // rbp
  int v11; // edi
  int IsOutboundContextTransportNegotiateDiscover; // eax
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // r11d
  int v19; // eax
  int v20; // r10d
  int v21; // eax
  __int64 v22; // rcx

  v6 = 0LL;
  if ( a4 )
    v11 = *(_BYTE *)(a4 + 168) & 1;
  else
    v11 = 0;
  *a6 = 0;
  if ( a1 )
  {
    IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3);
    v13 = IPSecCheckSendInClearForNDNAT(a1, IsOutboundContextTransportNegotiateDiscover, a4);
    v17 = v13;
    v18 = 0x40000000;
    if ( !v11 && !v13 )
    {
      if ( !a4 )
      {
        v20 = 1;
LABEL_27:
        *a5 = v17;
        if ( (v18 & *(_DWORD *)(a1 + 464)) != 0 )
        {
          if ( !*a6 )
            LODWORD(v17) = v20;
          *a5 = v17;
        }
        goto LABEL_31;
      }
      v19 = *(_DWORD *)(a1 + 464);
      if ( (v19 & 0x40000000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a4 + 168), 0x800u);
      }
      else if ( !*(_BYTE *)(a3 + 516) || (v19 & 0x2000) == 0 )
      {
        v20 = 1;
        _InterlockedOr((volatile signed __int32 *)(a4 + 168), 1u);
        v11 = 1;
LABEL_11:
        if ( a4 )
        {
          if ( v11 && (unsigned int)IPSecIsEncryptionSa(a1, v14, v16, v17) )
            _InterlockedOr((volatile signed __int32 *)(a4 + 168), 0x20u);
          else
            _InterlockedAnd((volatile signed __int32 *)(a4 + 168), 0xFFFFFFDF);
          if ( (v18 & *(_DWORD *)(a1 + 464)) != 0 )
          {
            if ( (*(_DWORD *)(a4 + 36) & 0x80u) != 0 )
            {
              *a6 = v20;
              _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFFFF7F);
            }
            if ( (v18 & *(_DWORD *)(a1 + 464)) != 0 )
            {
              v21 = *(_DWORD *)(a4 + 168);
              if ( (v21 & 4) != 0 && (v21 & 0x1000) == 0 )
              {
                v6 = WfpReportAppErrorAsNtStatus(v15, (int)"IPSecProcessSendOnEndpointAndSas", -1070202877);
                goto LABEL_36;
              }
            }
          }
        }
        goto LABEL_27;
      }
    }
    v20 = 1;
    goto LABEL_11;
  }
LABEL_31:
  if ( !a2 )
    return v6;
  if ( (*(_DWORD *)a3 & 8) == 0 )
    return v6;
  v22 = *(_QWORD *)(a3 + 600);
  if ( !v22 || (*(_DWORD *)(v22 + 288) & 2) != 0 )
    return v6;
  _InterlockedOr((volatile signed __int32 *)(v22 + 288), 2u);
LABEL_36:
  if ( v6 )
    WfpReportErrorIPSec(v6, (int)"IPSecProcessSendOnEndpointAndSas");
  return v6;
}
