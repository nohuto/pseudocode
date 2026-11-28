/*
 * XREFs of IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C016AB20
 * Callers:
 *     IPSecAleConnectCalloutClassify @ 0x1C01F1A90 (IPSecAleConnectCalloutClassify.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C01F2250 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C016AFCC (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpGetMD5HashBytes @ 0x1C016E7D8 (WfpGetMD5HashBytes.c)
 */

__int64 __fastcall IPSecCopySecurityRealmIdToAleIPsecContext(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rax
  __int64 v4; // r8
  __int64 MD5HashBytes; // rax
  __int64 v6; // rsi
  int v7; // ebp
  __int64 v8; // rbx

  v2 = *(_BYTE **)(a1 + 8);
  v4 = a1;
  if ( v2 && *(_DWORD *)a1 > 8u )
  {
    if ( (*v2 & 8) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(a2);
      _InterlockedOr((volatile signed __int32 *)(a2 + 168), 0x1000000u);
    }
    v6 = *(_QWORD *)(v4 + 8);
    v7 = *(_DWORD *)v4;
    if ( *(_QWORD *)(a2 + 240) )
    {
      WfpNamedPoolFree(0x52537049u, (PVOID *)(a2 + 240));
      *(_QWORD *)(a2 + 240) = 0LL;
      *(_DWORD *)(a2 + 232) = 0;
    }
    MD5HashBytes = WfpGetMD5HashBytes((unsigned int)(v7 - 8), v6 + 8, qword_1C01B7BD0, a2 + 232, a2 + 240);
  }
  else
  {
    MD5HashBytes = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecCopySecurityRealmIdToAleIPsecContext", -1073741811);
  }
  v8 = MD5HashBytes;
  if ( MD5HashBytes )
    WfpReportErrorIPSec(MD5HashBytes, "IPSecCopySecurityRealmIdToAleIPsecContext");
  return v8;
}
