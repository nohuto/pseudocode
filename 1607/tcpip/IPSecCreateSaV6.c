/*
 * XREFs of IPSecCreateSaV6 @ 0x1C020FEA8
 * Callers:
 *     IPSecCreateSa @ 0x1C01787E8 (IPSecCreateSa.c)
 * Callees:
 *     WfpPoolAllocQualified @ 0x1C00AD780 (WfpPoolAllocQualified.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateSaV6(void **a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  *a1 = 0LL;
  v2 = WfpPoolAllocQualified(0x3F0uLL, (POOL_TYPE)512, 0x61733649u, a1);
  v3 = v2;
  if ( v2 )
    WfpReportErrorIPSec(v2, (int)"IPSecCreateSaV6");
  else
    memset(*a1, 0, 0x3F0uLL);
  return v3;
}
