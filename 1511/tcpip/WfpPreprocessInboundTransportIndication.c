/*
 * XREFs of WfpPreprocessInboundTransportIndication @ 0x1C00A767C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpGetTLInfoForReceiveOnRawEndpoint @ 0x1C00A779C (WfpGetTLInfoForReceiveOnRawEndpoint.c)
 *     WfpShimCopyNblFlags @ 0x1C00A786C (WfpShimCopyNblFlags.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

__int64 __fastcall WfpPreprocessInboundTransportIndication(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  unsigned int v10; // ebp
  __int64 v12; // r9
  __int64 v13; // rdi
  int v14; // ebx
  struct _NET_BUFFER *v16; // rcx
  __int64 Storage; // [rsp+30h] [rbp-48h] BYREF

  v7 = a4;
  Storage = a7;
  v10 = a4;
  if ( a3 )
    v7 = 0;
  NetioRetreatNetBufferList(a1, v7, 0LL);
  LOBYTE(v12) = 1;
  v13 = NetioAllocateAndReferenceCloneNetBufferListEx(a1, WfpShimCloneNblComplete, 0LL, v12);
  NetioAdvanceNetBufferList(a1, v7);
  v14 = 0;
  if ( v13 )
  {
    WfpShimCopyNblFlags(a1, v13);
    *(_DWORD *)(v13 + 136) |= 0x800000u;
    if ( a3 )
      v10 = a3;
    if ( v10 )
      NetioAdvanceNetBufferList(v13, v10);
    if ( a2 == 17 || a2 == 6 )
    {
      WfpGetTLInfoForReceiveOnRawEndpoint(v13, a2, (unsigned int)&Storage, a6, Storage);
      v14 = Storage;
      if ( (_DWORD)Storage )
        NetioAdvanceNetBufferList(v13, (unsigned int)Storage);
    }
    else
    {
      if ( a2 != 1 && a2 != 58 )
        return v13;
      v16 = *(struct _NET_BUFFER **)(v13 + 8);
      if ( v16->DataLength >= 8 && NdisGetDataBuffer(v16, 8u, &Storage, 1u, 0) )
      {
        *a5 = 8;
        NetioAdvanceNetBufferList(v13, 8LL);
        return v13;
      }
    }
    *a5 = v14;
    return v13;
  }
  return 0LL;
}
