/*
 * XREFs of IppAllocateIcmpError @ 0x1C015AE78
 * Callers:
 *     IpIpsProviderSendIcmpError @ 0x1C015F8F0 (IpIpsProviderSendIcmpError.c)
 *     Ipv6pSendRedirectHelper @ 0x1C0174490 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppAllocateIcmpError(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rcx
  char v12; // [rsp+28h] [rbp-10h]

  if ( _InterlockedIncrement(&dword_1C01BF580) > 1000
    || (*a2 = 0LL,
        v12 = 0,
        v9 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppCompleteIcmpErrorChain, 0LL, 0LL, 0LL, 0, v12),
        (*a1 = v9) == 0) )
  {
    _InterlockedDecrement(&dword_1C01BF580);
    return 3221225626LL;
  }
  v10 = NetioRetreatNetBufferList(v9, a4, a3);
  v11 = *a1;
  if ( v10 < 0 )
  {
    NetioDereferenceNetBufferList(v11, 0LL);
    *a1 = 0LL;
    return 3221225626LL;
  }
  *a2 = NdisGetDataBuffer(*(PNET_BUFFER *)(v11 + 8), a4, 0LL, 1u, 0);
  return 0LL;
}
