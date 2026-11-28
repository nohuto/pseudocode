/*
 * XREFs of Ipv6pAuthenticateOptions @ 0x1C019E340
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     IppPerformDeferredAhProcessing @ 0x1C01835EC (IppPerformDeferredAhProcessing.c)
 */

void __fastcall Ipv6pAuthenticateOptions(
        __int64 a1,
        struct _NET_BUFFER *a2,
        char *a3,
        unsigned __int8 *a4,
        void **a5,
        char *a6)
{
  char *v6; // r15
  void **v7; // r14
  char *DataBuffer; // rax
  ULONG v12; // ebx
  PVOID v13; // rax
  PVOID v14; // rdi
  PVOID PoolWithTagPriority; // rax
  __int16 Storage; // [rsp+60h] [rbp+18h] BYREF

  v6 = a6;
  v7 = a5;
  Storage = 0;
  IppPerformDeferredAhProcessing((__int64)&Ipv6Global, a1, *a5, *a6, *a4, *a3);
  *a4 = *a3;
  DataBuffer = (char *)NdisGetDataBuffer(a2, 2u, &Storage, 1u, 0);
  *a3 = *DataBuffer;
  v12 = 8 * (unsigned __int8)DataBuffer[1] + 8;
  v13 = NdisGetDataBuffer(a2, v12, 0LL, 1u, 0);
  *v6 = 0;
  v14 = v13;
  if ( !v13 )
  {
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v12, 0x676E7049u, LowPoolPriority);
    if ( PoolWithTagPriority )
    {
      v14 = NdisGetDataBuffer(a2, v12, PoolWithTagPriority, 1u, 0);
      *v6 = 1;
    }
  }
  NetioAdvanceNetBuffer(a2, v12);
  *v7 = v14;
}
