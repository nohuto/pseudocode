/*
 * XREFs of IpIpsProviderQueryNextHopInformation @ 0x1C016BE10
 * Callers:
 *     IpIpsProviderResolveNeighbor @ 0x1C016BF20 (IpIpsProviderResolveNeighbor.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppFindIpsClientInServiceChain @ 0x1C016C64C (IppFindIpsClientInServiceChain.c)
 */

__int64 __fastcall IpIpsProviderQueryNextHopInformation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  int v7; // r9d
  __int64 v8; // r14
  __int64 IpsClientInServiceChain; // rax
  __int64 result; // rax
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  v7 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_DWORD *)(a3 + 24) = 0;
  *(_DWORD *)a3 = v7;
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 88LL);
  if ( v8 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v4 + 17528), &NewIrql);
    IpsClientInServiceChain = IppFindIpsClientInServiceChain(v8, a1);
    if ( IpsClientInServiceChain )
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(IpsClientInServiceChain + 24);
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17536));
    KeLowerIrql(NewIrql);
  }
  result = *(unsigned int *)(**(_QWORD **)(a2 + 8) + 20LL);
  *(_DWORD *)(a3 + 16) = result;
  if ( *(_DWORD *)a2 == 1701736521 )
  {
    result = *(_QWORD *)(a2 + 16);
    *(_DWORD *)(a3 + 20) = *(_DWORD *)(result + 84);
  }
  else
  {
    *(_DWORD *)(a3 + 20) = -1;
    *(_DWORD *)(a3 + 24) |= 1u;
  }
  return result;
}
