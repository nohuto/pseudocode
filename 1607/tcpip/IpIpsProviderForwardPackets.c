/*
 * XREFs of IpIpsProviderForwardPackets @ 0x1C016BA60
 * Callers:
 *     <none>
 * Callees:
 *     IppReferenceAddressPrimitive @ 0x1C0159AB8 (IppReferenceAddressPrimitive.c)
 *     IpIpsProviderDropPackets @ 0x1C016B7E0 (IpIpsProviderDropPackets.c)
 *     IppAllocateIpsPacketChain @ 0x1C016C32C (IppAllocateIpsPacketChain.c)
 *     IppInjectIpsPackets @ 0x1C016CA30 (IppInjectIpsPackets.c)
 */

char __fastcall IpIpsProviderForwardPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // bp
  char result; // al
  __int64 IpsPacketChain; // rax
  __int64 v11; // r10
  __int64 v12; // rdx
  char v13; // cl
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
      *(_QWORD *)(IpsPacketChain + 24) = a1;
      *(_QWORD *)(IpsPacketChain + 32) = a5;
      *(_BYTE *)(IpsPacketChain + 40) = 0;
      if ( a5 && (v5 & 4) == 0 )
      {
        if ( *(_DWORD *)a5 == 1634496585 )
        {
          IppReferenceAddressPrimitive(a5);
        }
        else if ( *(_DWORD *)a5 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a5 + 4));
        }
      }
      v12 = *(_QWORD *)(a2 + 24) + 48LL * *(unsigned __int16 *)(a2 + 32);
      *(_BYTE *)(v11 + 40) ^= (*(_BYTE *)(v11 + 40) ^ (v5 & 1 | *(_BYTE *)(v12 + 40))) & 1;
      v13 = *(_BYTE *)(v11 + 40) ^ (*(_BYTE *)(v11 + 40) ^ (*(_BYTE *)(v12 + 40) | (2 * ((v5 & 2) != 0)))) & 2;
      result = v13 ^ (v13 ^ (4 * ((v5 & 4) != 0))) & 4;
      *(_BYTE *)(v11 + 40) = result;
    }
    else
    {
      return IpIpsProviderDropPackets(a1, a2, a3);
    }
  }
  return result;
}
