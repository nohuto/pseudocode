/*
 * XREFs of IPSecAllocateOffloadSaParams @ 0x1C0224DEC
 * Callers:
 *     IPSecPlumbSa @ 0x1C0225914 (IPSecPlumbSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecAllocateOffloadSaParams(void **a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  v2 = WfpPoolAllocNonPaged(0x28uLL, 0x4F6F7449u, a1);
  v3 = v2;
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecAllocateOffloadSaParams");
  else
    memset(*a1, 0, 0x28uLL);
  return v3;
}
