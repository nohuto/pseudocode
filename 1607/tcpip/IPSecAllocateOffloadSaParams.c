/*
 * XREFs of IPSecAllocateOffloadSaParams @ 0x1C0210450
 * Callers:
 *     IPSecPlumbSa @ 0x1C0210ED0 (IPSecPlumbSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecAllocateOffloadSaParams(void **a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  v2 = WfpPoolAllocNonPaged(0x28uLL, 0x4F6F7449u, a1);
  v3 = v2;
  if ( v2 )
    WfpReportErrorIPSec(v2, (int)"IPSecAllocateOffloadSaParams");
  else
    memset(*a1, 0, 0x28uLL);
  return v3;
}
