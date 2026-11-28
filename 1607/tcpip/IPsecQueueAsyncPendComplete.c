/*
 * XREFs of IPsecQueueAsyncPendComplete @ 0x1C0201FF8
 * Callers:
 *     IPSecUnPendPacket @ 0x1C0201884 (IPSecUnPendPacket.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0210120 (IPSecAllocateAndQueueWorkItem.c)
 */

__int64 __fastcall IPsecQueueAsyncPendComplete(int a1, __int64 a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rdi
  __int64 v6; // rbx
  _DWORD *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v4 = WfpPoolAllocNonPaged(0x10uLL, 0x636C6E49u, &v8);
  v5 = v8;
  v6 = v4;
  if ( v4
    || (*v8 = a1,
        *((_QWORD *)v5 + 1) = a2,
        (v6 = IPSecAllocateAndQueueWorkItem(IPSecProcessAsyncPendCompleteCallback, v5)) != 0) )
  {
    if ( v5 )
      WfpNamedPoolFree(0x636C6E49u, (PVOID *)&v8);
    if ( v6 )
      WfpReportErrorIPSec(v6, (int)"IPsecQueueAsyncPendComplete");
  }
  return v6;
}
