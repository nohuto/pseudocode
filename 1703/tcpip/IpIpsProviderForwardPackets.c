/*
 * XREFs of IpIpsProviderForwardPackets @ 0x1C0170C90
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsProviderDropPackets @ 0x1C0170A00 (IpIpsProviderDropPackets.c)
 *     IppAllocateIpsPacketChain @ 0x1C0171590 (IppAllocateIpsPacketChain.c)
 *     IppInjectIpsPackets @ 0x1C0171CBC (IppInjectIpsPackets.c)
 */

char __fastcall IpIpsProviderForwardPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // bp
  char result; // al
  __int64 IpsPacketChain; // rax
  __int64 v11; // r9
  __int64 v12; // rdx
  char v13; // cl
  char v14; // r8
  int v15; // [rsp+20h] [rbp-18h]

  v5 = a4;
  if ( *(_DWORD *)a2 == 1767067721 )
  {
    v15 = a4;
    LOBYTE(a4) = 1;
    return IppInjectIpsPackets(a1, a2, a3, a4, v15, a5);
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
      v13 = v5 & 1 | *(_BYTE *)(v12 + 40) & 1;
      *(_BYTE *)(IpsPacketChain + 40) = v13;
      v14 = v13 ^ (v13 ^ (*(_BYTE *)(v12 + 40) | (2 * ((v5 & 2) != 0)))) & 2;
      result = v14 ^ (v14 ^ (4 * ((v5 & 4) != 0))) & 4;
      *(_BYTE *)(v11 + 40) = result;
    }
    else
    {
      return IpIpsProviderDropPackets(a1, a2, a3);
    }
  }
  return result;
}
