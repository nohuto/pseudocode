/*
 * XREFs of IppAllocateIcmpError @ 0x1C0078A48
 * Callers:
 *     IppSendError @ 0x1C00064B4 (IppSendError.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0171230 (IpIpsProviderSendIcmpError.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01877A4 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppAllocateIcmpError(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rcx
  char v13; // [rsp+28h] [rbp-10h]

  if ( _InterlockedIncrement(&dword_1C01E59D0) <= 1000
    && (*a2 = 0LL,
        v13 = 0,
        v8 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppCompleteIcmpErrorChain, 0LL, 0LL, 0LL, 0, v13),
        (*a1 = v8) != 0) )
  {
    v9 = NetioRetreatNetBufferList(v8, a4, a3);
    v11 = *a1;
    if ( v9 >= 0 )
    {
      *a2 = NdisGetDataBuffer(*(PNET_BUFFER *)(v11 + 8), a4, 0LL, 1u, 0);
      return 0LL;
    }
    NetioDereferenceNetBufferList(v11, 0LL, v10);
    *a1 = 0LL;
  }
  else
  {
    _InterlockedDecrement(&dword_1C01E59D0);
  }
  return 3221225626LL;
}
