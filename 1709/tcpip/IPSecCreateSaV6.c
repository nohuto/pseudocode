/*
 * XREFs of IPSecCreateSaV6 @ 0x1C023837C
 * Callers:
 *     IPSecCreateSa @ 0x1C018A33C (IPSecCreateSa.c)
 * Callees:
 *     WfpPoolAllocQualified @ 0x1C000BFC0 (WfpPoolAllocQualified.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateSaV6(void **a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  *a1 = 0LL;
  v2 = WfpPoolAllocQualified(0x438uLL, (POOL_TYPE)512, 0x61733649u, a1);
  v3 = v2;
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecCreateSaV6");
  else
    memset(*a1, 0, 0x438uLL);
  return v3;
}
