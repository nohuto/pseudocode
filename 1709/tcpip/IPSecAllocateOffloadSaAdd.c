/*
 * XREFs of IPSecAllocateOffloadSaAdd @ 0x1C023888C
 * Callers:
 *     IPSecPlumbSa @ 0x1C02394F4 (IPSecPlumbSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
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
