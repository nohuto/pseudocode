/*
 * XREFs of IPSecAllocateOffloadSaAdd @ 0x1C0224CAC
 * Callers:
 *     IPSecPlumbSa @ 0x1C0225914 (IPSecPlumbSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecAllocateOffloadSaAdd(void **a1, unsigned int a2, void **a3)
{
  __int64 v6; // rbx

  v6 = WfpPoolAllocNonPaged(a2, 0x536F7449u, a3);
  if ( v6 || (memset(*a3, 0, a2), (v6 = WfpPoolAllocNonPaged(0x28uLL, 0x436F7449u, a1)) != 0) )
    WfpReportErrorIPSec(v6, "IPSecAllocateOffloadSaAdd");
  else
    memset(*a1, 0, 0x28uLL);
  return v6;
}
