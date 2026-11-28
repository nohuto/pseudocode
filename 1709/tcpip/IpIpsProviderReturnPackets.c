/*
 * XREFs of IpIpsProviderReturnPackets @ 0x1C017C020
 * Callers:
 *     <none>
 * Callees:
 *     IppInjectIpsPackets @ 0x1C017CB50 (IppInjectIpsPackets.c)
 */

__int64 __fastcall IpIpsProviderReturnPackets(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx

  if ( *(_DWORD *)a2 == 1767067721 )
    return IppInjectIpsPackets(a1, a2, a3, 0LL, 0, 0LL);
  v4 = *(_QWORD *)(a2 + 24) + 48LL * *(unsigned __int16 *)(a2 + 32);
  **(_QWORD **)(v4 + 16) = *(_QWORD *)(a3 + 8);
  result = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(v4 + 16) = result;
  return result;
}
