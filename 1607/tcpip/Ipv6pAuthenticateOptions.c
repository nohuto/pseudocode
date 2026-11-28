/*
 * XREFs of Ipv6pAuthenticateOptions @ 0x1C0185750
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppPerformDeferredAhProcessing @ 0x1C0171CBC (IppPerformDeferredAhProcessing.c)
 */

void __fastcall Ipv6pAuthenticateOptions(
        __int64 a1,
        struct _NET_BUFFER *a2,
        char *a3,
        unsigned __int8 *a4,
        void **a5,
        char *a6)
{
  char v6; // al
  char *v8; // r15
  void **v10; // r14
  char *DataBuffer; // rax
  ULONG v13; // ebx
  PVOID v14; // rax
  PVOID v15; // rdi
  PVOID PoolWithTagPriority; // rax
  __int16 Storage; // [rsp+60h] [rbp+18h] BYREF

  v6 = *a3;
  v8 = a6;
  v10 = a5;
  Storage = 0;
  IppPerformDeferredAhProcessing((__int64)&Ipv6Global, a1, *a5, *a6, *a4, v6);
  *a4 = *a3;
  DataBuffer = (char *)NdisGetDataBuffer(a2, 2u, &Storage, 1u, 0);
  *a3 = *DataBuffer;
  v13 = 8 * (unsigned __int8)DataBuffer[1] + 8;
  v14 = NdisGetDataBuffer(a2, v13, 0LL, 1u, 0);
  *v8 = 0;
  v15 = v14;
  if ( !v14 )
  {
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v13, 0x676E7049u, LowPoolPriority);
    if ( PoolWithTagPriority )
    {
      v15 = NdisGetDataBuffer(a2, v13, PoolWithTagPriority, 1u, 0);
      *v8 = 1;
    }
  }
  NetioAdvanceNetBuffer(a2, v13);
  *v10 = v15;
}
