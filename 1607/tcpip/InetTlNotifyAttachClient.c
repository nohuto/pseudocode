/*
 * XREFs of InetTlNotifyAttachClient @ 0x1C0084220
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateClient @ 0x1C0084144 (InetCreateClient.c)
 *     InetDereferenceClient @ 0x1C0085064 (InetDereferenceClient.c)
 */

__int64 __fastcall InetTlNotifyAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        volatile signed __int32 **a6,
        __int64 *a7)
{
  __int64 v7; // rdi
  volatile signed __int32 *PoolWithTag; // rax
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rdx
  int Client; // edi
  int v15[6]; // [rsp+30h] [rbp-18h] BYREF

  v7 = a2 - 24;
  PoolWithTag = (volatile signed __int32 *)ExAllocatePoolWithTag(
                                             (POOL_TYPE)512,
                                             *(unsigned int *)(a2 - 24 + 112),
                                             0x6C546E49u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  *(_QWORD *)v15 = a4;
  *a6 = PoolWithTag;
  v12 = *(_QWORD *)(v7 + 104);
  *a7 = v12;
  *(_QWORD *)&v15[2] = a5;
  Client = InetCreateClient(v7, v12, (__int128 *)v15, a1, PoolWithTag);
  if ( Client < 0 )
    ExFreePoolWithTag((PVOID)v11, 0);
  else
    InetDereferenceClient(v11);
  return (unsigned int)Client;
}
