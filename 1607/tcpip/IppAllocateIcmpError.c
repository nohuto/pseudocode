/*
 * XREFs of IppAllocateIcmpError @ 0x1C001C978
 * Callers:
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016BFE0 (IpIpsProviderSendIcmpError.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01816D0 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppAllocateIcmpError(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  char v12; // [rsp+28h] [rbp-10h]

  if ( _InterlockedIncrement(&dword_1C01D0840) <= 1000
    && (*a2 = 0LL,
        v12 = 0,
        v8 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppCompleteIcmpErrorChain, 0LL, 0LL, 0LL, 0, v12),
        (*a1 = v8) != 0) )
  {
    v9 = NetioRetreatNetBufferList(v8, a4, a3);
    v10 = *a1;
    if ( v9 >= 0 )
    {
      *a2 = NdisGetDataBuffer(*(PNET_BUFFER *)(v10 + 8), a4, 0LL, 1u, 0);
      return 0LL;
    }
    NetioDereferenceNetBufferList(v10, 0LL);
    *a1 = 0LL;
  }
  else
  {
    _InterlockedDecrement(&dword_1C01D0840);
  }
  return 3221225626LL;
}
