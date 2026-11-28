/*
 * XREFs of IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C0213DAC
 * Callers:
 *     IpSecEspInitOutbound @ 0x1C021E7F0 (IpSecEspInitOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C021F448 (IpSecAhInitOutbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C017E6E0 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0213AA8 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 */

__int64 __fastcall IPSecDoCommonPerTransformInitOutboundProcessing(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int64 inited; // rdi
  _QWORD *SecurityContext; // rax
  __int64 v13; // rsi
  __int64 v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // r9
  _DWORD *v19; // r8

  inited = 0LL;
  SecurityContext = (_QWORD *)IpSecGetSecurityContext(a1);
  *a2 = (__int64)SecurityContext;
  v13 = (__int64)SecurityContext;
  SecurityContext[44] = 0LL;
  SecurityContext[40] = 0LL;
  memset(SecurityContext + 13, 0, 0xD8uLL);
  *(_QWORD *)(v13 + 328) = 0LL;
  *(_QWORD *)(v13 + 336) = 0LL;
  *(_QWORD *)(v13 + 344) = 0LL;
  v14 = *(_QWORD *)(v13 + 88);
  v15 = *(_DWORD *)(v13 + 372);
  *a3 = v14;
  *a4 = IPSecGetCurrentSecurityInfo(v14, v15);
  if ( !v17 && (inited = IPSecDoCommonPerPacketInitOutboundProcessing(a1, v13, v16)) != 0
    || (v18 = *a2,
        v19 = (_DWORD *)*a4,
        *a5 = *(_DWORD *)(*a2 + 376),
        *a7 = _byteswap_ulong(v19[1]),
        *(_DWORD *)(v18 + 380) = 0,
        *a6 = *v19,
        inited) )
  {
    WfpReportErrorIPSec(inited, "IPSecDoCommonPerTransformInitOutboundProcessing");
  }
  return inited;
}
