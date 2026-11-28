/*
 * XREFs of Ipv6pSendNeighborAdvertisement @ 0x1C0028C90
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0061CCC (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C0177A84 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppSendDirect @ 0x1C00282D0 (IppSendDirect.c)
 *     Ipv6pNetAllocate @ 0x1C0028E34 (Ipv6pNetAllocate.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0028EBC (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C00649D8 (IppFindBestSourceAddressOnInterface.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

void __fastcall Ipv6pSendNeighborAdvertisement(_LIST_ENTRY *a1, __int64 a2, const IN6_ADDR *a3, __int64 a4)
{
  __int64 Blink; // rbp
  int v5; // r12d
  const IN6_ADDR *v6; // r15
  char v7; // r14
  __int64 v8; // rax
  unsigned __int16 v9; // r13
  unsigned __int16 v10; // bx
  __int64 BestSourceAddressOnInterface; // rdi
  int v12; // edx
  char v13; // r8
  char v14; // al
  char v15; // cl
  __int64 v16; // rax
  KIRQL v17; // [rsp+38h] [rbp-60h]
  unsigned __int16 v18; // [rsp+50h] [rbp-48h]
  int v19; // [rsp+54h] [rbp-44h]
  __int64 v20[8]; // [rsp+58h] [rbp-40h] BYREF

  Blink = (__int64)a1->Blink;
  v5 = *(_DWORD *)(a4 + 24);
  v6 = a3;
  *(_WORD *)((char *)&v19 + 1) = 0;
  HIBYTE(v19) = 0;
  v7 = 0;
  v8 = *(_QWORD *)(Blink + 40);
  v9 = *(_WORD *)(Blink + 122) + 40;
  v18 = *(unsigned __int8 *)(v8 + 10);
  v10 = v18 + 2;
  if ( (*(_DWORD *)(v8 + 40) & 0x210) != 0x10 )
    v10 = 0;
  if ( v5 == 1 )
  {
    BestSourceAddressOnInterface = a4;
  }
  else
  {
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(Blink, a3);
    if ( !BestSourceAddressOnInterface )
      return;
  }
  if ( IN6_IS_ADDR_UNSPECIFIED(v6) )
    v6 = &in6addr_allnodesonlink;
  else
    v7 = 64;
  if ( v5 == v12 || (v15 = 1, !v10) )
    v15 = v13;
  v14 = v7 & 0x7F | (((*(_BYTE *)(Blink + 392) & 0x10) != 0) << 7);
  LOBYTE(v19) = (v14 ^ (32 * v15)) & 0x20 ^ v14;
  v16 = Ipv6pNetAllocate(v20, (unsigned __int16)(v9 + v10 + 24), v9);
  if ( v16 )
  {
    *(_DWORD *)v16 = 136;
    *(_DWORD *)(v16 + 4) = v19;
    *(_OWORD *)(v16 + 8) = *(_OWORD *)**(_QWORD **)(a4 + 16);
    if ( v10 )
    {
      *(_BYTE *)(v16 + 25) = v10 >> 3;
      *(_BYTE *)(v16 + 24) = 2;
      memmove((void *)(v16 + 26), (const void *)(*(_QWORD *)(Blink + 40) + 288LL), v18);
    }
    IppSendDirect(Blink, a1, 0LL, BestSourceAddressOnInterface, v6, 58, 0LL, v17, v20[0]);
    ++dword_1C01B5CF0;
    ++dword_1C01B5F18;
  }
  if ( v5 == 2 )
    IppDereferenceLocalAddress();
}
