/*
 * XREFs of IPSecCreateSaV4 @ 0x1C0224478
 * Callers:
 *     IPSecCreateSa @ 0x1C017E5AC (IPSecCreateSa.c)
 * Callees:
 *     WfpPoolAllocQualified @ 0x1C0086EF0 (WfpPoolAllocQualified.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateSaV4(void **a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  *a1 = 0LL;
  v2 = WfpPoolAllocQualified(0x3F0uLL, (POOL_TYPE)512, 0x61733449u, a1);
  v3 = v2;
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecCreateSaV4");
  else
    memset(*a1, 0, 0x3F0uLL);
  return v3;
}
