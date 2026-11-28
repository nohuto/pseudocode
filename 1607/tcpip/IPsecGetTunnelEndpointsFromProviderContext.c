/*
 * XREFs of IPsecGetTunnelEndpointsFromProviderContext @ 0x1C02053B8
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x1C017760C (IPSecIsOnlyActiveIPsec.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C0202994 (IPSecDetermineSecureFilterMatch.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02042E4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecGetTunnelEndpointsFromProviderContext(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  bool v6; // zf
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax

  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(v5 + 16) )
  {
    *(_DWORD *)a4 = 6;
    *(_OWORD *)(a4 + 4) = *(_OWORD *)(v5 + 20);
    *(_OWORD *)(a4 + 20) = *(_OWORD *)(v5 + 36);
  }
  else
  {
    *(_DWORD *)a4 = 4;
    *(_DWORD *)(a4 + 4) = *(_DWORD *)(v5 + 20);
    *(_DWORD *)(a4 + 8) = *(_DWORD *)(v5 + 36);
  }
  v6 = *(_DWORD *)a4 == 4;
  *(_QWORD *)(a4 + 40) = *(_QWORD *)(v5 + 56);
  *(_DWORD *)(a4 + 48) = *(_DWORD *)(a2 + 48);
  if ( v6 )
  {
    if ( !*(_DWORD *)(a4 + 8) && !*(_QWORD *)(v5 + 80) )
      *(_DWORD *)(a4 + 8) = *(_DWORD *)(a2 + 8);
    if ( a3 || *(_DWORD *)(a4 + 4) )
      goto LABEL_23;
    *(_DWORD *)(a4 + 4) = *(_DWORD *)(a2 + 4);
  }
  else
  {
    v7 = *(_QWORD *)(a4 + 20);
    if ( !v7 )
      v7 = *(_QWORD *)(a4 + 28);
    if ( !v7 && !*(_QWORD *)(v5 + 80) )
      *(_OWORD *)(a4 + 20) = *(_OWORD *)(a2 + 20);
    if ( a3 )
      goto LABEL_23;
    v8 = *(_QWORD *)(a4 + 4);
    if ( !v8 )
      v8 = *(_QWORD *)(a4 + 12);
    if ( v8 )
      goto LABEL_23;
    *(_OWORD *)(a4 + 4) = *(_OWORD *)(a2 + 4);
  }
  v9 = *(_QWORD *)(a4 + 40);
  if ( v9 )
  {
    if ( v9 != *(_QWORD *)(a2 + 40) )
    {
      v4 = WfpReportAppErrorAsNtStatus(v5, (int)"IPsecGetTunnelEndpointsFromProviderContext", -1073741811);
      goto LABEL_25;
    }
  }
  else
  {
    *(_QWORD *)(a4 + 40) = *(_QWORD *)(a2 + 40);
  }
LABEL_23:
  if ( !*(_QWORD *)(v5 + 80) )
    return v4;
  *(_DWORD *)(a4 + 60) |= 1u;
LABEL_25:
  if ( v4 )
    WfpReportErrorIPSec(v4, (int)"IPsecGetTunnelEndpointsFromProviderContext");
  return v4;
}
