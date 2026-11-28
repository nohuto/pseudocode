/*
 * XREFs of Ipv6pAuthenticateOptions @ 0x1C0177BF0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     IppPerformDeferredAhProcessing @ 0x1C01653BC (IppPerformDeferredAhProcessing.c)
 */

void __fastcall Ipv6pAuthenticateOptions(
        __int64 a1,
        struct _NET_BUFFER *a2,
        char *a3,
        unsigned __int8 *a4,
        void **a5,
        char *a6)
{
  char *v7; // r15
  void **v9; // r14
  unsigned __int8 v11; // al
  char v12; // r9
  void *v13; // r8
  char *DataBuffer; // rax
  ULONG v15; // ebx
  PVOID v16; // rax
  PVOID v17; // rdi
  PVOID PoolWithTagPriority; // rax
  char v19; // [rsp+28h] [rbp-20h]
  __int16 Storage; // [rsp+60h] [rbp+18h] BYREF

  v7 = a6;
  v9 = a5;
  v19 = *a3;
  v11 = *a4;
  v12 = *a6;
  v13 = *a5;
  Storage = 0;
  IppPerformDeferredAhProcessing((__int64)&Ipv6Global, a1, v13, v12, v11, v19);
  *a4 = *a3;
  DataBuffer = (char *)NdisGetDataBuffer(a2, 2u, &Storage, 1u, 0);
  *a3 = *DataBuffer;
  v15 = 8 * (unsigned __int8)DataBuffer[1] + 8;
  v16 = NdisGetDataBuffer(a2, v15, 0LL, 1u, 0);
  *v7 = 0;
  v17 = v16;
  if ( !v16 )
  {
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v15, 0x676E7049u, LowPoolPriority);
    if ( PoolWithTagPriority )
    {
      v17 = NdisGetDataBuffer(a2, v15, PoolWithTagPriority, 1u, 0);
      *v7 = 1;
    }
  }
  NetioAdvanceNetBuffer(a2, v15);
  *v9 = v17;
}
