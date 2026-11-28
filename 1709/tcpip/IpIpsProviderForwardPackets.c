/*
 * XREFs of IpIpsProviderForwardPackets @ 0x1C017BB00
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsProviderDropPackets @ 0x1C017B830 (IpIpsProviderDropPackets.c)
 *     IppAllocateIpsPacketChain @ 0x1C017C3E0 (IppAllocateIpsPacketChain.c)
 *     IppInjectIpsPackets @ 0x1C017CB50 (IppInjectIpsPackets.c)
 */

char __fastcall IpIpsProviderForwardPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // bp
  char result; // al
  __int64 IpsPacketChain; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  char v13; // dl
  int v14; // [rsp+20h] [rbp-18h]

  v5 = a4;
  if ( *(_DWORD *)a2 == 1767067721 )
  {
    v14 = a4;
    LOBYTE(a4) = 1;
    return IppInjectIpsPackets(a1, a2, a3, a4, v14, a5);
  }
  else
  {
    IpsPacketChain = IppAllocateIpsPacketChain(a2);
    v11 = IpsPacketChain;
    if ( IpsPacketChain )
    {
      *(_BYTE *)IpsPacketChain = 0;
      *(_QWORD *)(IpsPacketChain + 8) = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(IpsPacketChain + 16) = *(_QWORD *)(a3 + 16);
      *(_QWORD *)(IpsPacketChain + 32) = a5;
      *(_BYTE *)(IpsPacketChain + 40) = 0;
      *(_QWORD *)(IpsPacketChain + 24) = a1;
      v12 = *(_QWORD *)(a2 + 24) + 48LL * *(unsigned __int16 *)(a2 + 32);
      v13 = *(_BYTE *)(v12 + 40) & 1 | v5 & 1;
      *(_BYTE *)(IpsPacketChain + 40) = v13;
      result = v5 & 4 | v13 | (v5 | *(_BYTE *)(v12 + 40)) & 2;
      *(_BYTE *)(v11 + 40) = result;
    }
    else
    {
      return IpIpsProviderDropPackets(a1, a2, a3);
    }
  }
  return result;
}
