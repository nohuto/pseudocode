/*
 * XREFs of IPSecAllocateOffloadSaDelete @ 0x1C02103A8
 * Callers:
 *     IPSecUnplumbSa @ 0x1C021161C (IPSecUnplumbSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecAllocateOffloadSaDelete(char a1, int a2, void **a3, void **a4)
{
  unsigned int v6; // eax
  unsigned int v7; // ebp
  __int64 v8; // rbx

  if ( a2 == 1 )
    v6 = a1 != 0 ? 16 : 8;
  else
    v6 = 24;
  v7 = v6;
  v8 = WfpPoolAllocNonPaged(v6, 0x446F7449u, a4);
  if ( v8 || (memset(*a4, 0, v7), (v8 = WfpPoolAllocNonPaged(0x28uLL, 0x436F7449u, a3)) != 0) )
    WfpReportErrorIPSec(v8, (int)"IPSecAllocateOffloadSaDelete");
  else
    memset(*a3, 0, 0x28uLL);
  return v8;
}
