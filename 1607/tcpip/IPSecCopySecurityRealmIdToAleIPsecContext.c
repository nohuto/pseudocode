/*
 * XREFs of IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C017795C
 * Callers:
 *     IPSecAleConnectCalloutClassify @ 0x1C0202BA0 (IPSecAleConnectCalloutClassify.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0203350 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C0177E08 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C0178508 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     WfpGetMD5HashBytes @ 0x1C017B618 (WfpGetMD5HashBytes.c)
 */

__int64 __fastcall IPSecCopySecurityRealmIdToAleIPsecContext(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rax
  __int64 v4; // r8
  __int64 MD5HashBytes; // rbx
  int v7; // [rsp+30h] [rbp-18h] BYREF
  PVOID v8[2]; // [rsp+38h] [rbp-10h] BYREF

  v7 = 0;
  v8[0] = 0LL;
  v3 = *(_BYTE **)(a1 + 8);
  v4 = a1;
  if ( v3 && *(_DWORD *)a1 > 8u )
  {
    if ( (*v3 & 8) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(a2);
      _InterlockedOr((volatile signed __int32 *)(a2 + 168), 0x1000000u);
    }
    MD5HashBytes = WfpGetMD5HashBytes(
                     (unsigned int)(*(_DWORD *)v4 - 8),
                     *(_QWORD *)(v4 + 8) + 8LL,
                     qword_1C01C8BD0,
                     &v7,
                     v8);
    if ( !MD5HashBytes )
    {
      WfpAleSetSecurityRealmIdOnEndpoint(a2, &v7);
      v8[0] = 0LL;
      v7 = 0;
    }
  }
  else
  {
    MD5HashBytes = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecCopySecurityRealmIdToAleIPsecContext", -1073741811);
  }
  WfpNamedPoolFree(0x52537049u, v8);
  if ( MD5HashBytes )
    WfpReportErrorIPSec(MD5HashBytes, (int)"IPSecCopySecurityRealmIdToAleIPsecContext");
  return MD5HashBytes;
}
