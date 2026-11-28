/*
 * XREFs of IPSecCreateNegotiationContext @ 0x1C0236A60
 * Callers:
 *     IPSecUpcallNotifySaNegotiation @ 0x1C023A94C (IPSecUpcallNotifySaNegotiation.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0164AC8 (WfpAllocFromNPagedLookasideList.c)
 */

__int64 __fastcall IPSecCreateNegotiationContext(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  void *v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = WfpAllocFromNPagedLookasideList(&stru_1C01F7F40, &v6);
  v3 = v2;
  if ( v2 )
  {
    WfpReportErrorIPSec(v2, "IPSecCreateNegotiationContext");
  }
  else
  {
    v4 = v6;
    memset(v6, 0, 0x50uLL);
    *a1 = v4;
  }
  return v3;
}
