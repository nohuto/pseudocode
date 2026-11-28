/*
 * XREFs of Ipv6pSendNeighborAdvertisement @ 0x1C004E530
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002D68 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C018CCF8 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E368 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     Ipv6pNetAllocate @ 0x1C004E498 (Ipv6pNetAllocate.c)
 *     IppSendDirect @ 0x1C004E6D4 (IppSendDirect.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0056770 (IppFindBestSourceAddressOnInterface.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 */

void __fastcall Ipv6pSendNeighborAdvertisement(__int64 a1, __int64 a2, const IN6_ADDR *a3, __int64 a4)
{
  __int64 v4; // rsi
  int v5; // r14d
  const IN6_ADDR *v7; // rbp
  __int64 v8; // rax
  unsigned __int16 v9; // r13
  unsigned __int16 v10; // bx
  __int64 BestSourceAddressOnInterface; // rdi
  BOOLEAN v12; // al
  char v13; // r8
  int v14; // r9d
  char v15; // cl
  char v16; // al
  char v17; // cl
  char *v18; // rax
  KIRQL v19; // [rsp+38h] [rbp-60h]
  int v20; // [rsp+50h] [rbp-48h]
  __int64 v21[8]; // [rsp+58h] [rbp-40h] BYREF
  int v22; // [rsp+A0h] [rbp+8h]
  unsigned __int16 v23; // [rsp+B8h] [rbp+20h]

  v22 = a1;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_DWORD *)(a4 + 24);
  v20 = 0;
  v7 = a3;
  v8 = *(_QWORD *)(v4 + 40);
  v9 = *(_WORD *)(v4 + 122) + 40;
  v23 = *(unsigned __int8 *)(v8 + 10);
  v10 = v23 + 2;
  if ( (*(_DWORD *)(v8 + 40) & 0x210) != 0x10 )
    v10 = 0;
  if ( v5 == 1 )
  {
    BestSourceAddressOnInterface = a4;
  }
  else
  {
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v4, a3, 0LL);
    if ( !BestSourceAddressOnInterface )
      return;
  }
  v12 = IN6_IS_ADDR_UNSPECIFIED(v7);
  v15 = 0;
  if ( v12 )
    v7 = &in6addr_allnodesonlink;
  else
    v15 = 64;
  v16 = v15 & 0x7F | (((*(_BYTE *)(v4 + 400) & 0x10) != 0) << 7);
  if ( v5 == v14 || (v17 = 1, !v10) )
    v17 = v13;
  LOBYTE(v20) = (v16 ^ (32 * v17)) & 0x20 ^ v16;
  v18 = (char *)Ipv6pNetAllocate(v21, (unsigned __int16)(v9 + v10 + 24), v9);
  if ( v18 )
  {
    *(_DWORD *)v18 = 136;
    *((_DWORD *)v18 + 1) = v20;
    *(_OWORD *)(v18 + 8) = *(_OWORD *)**(_QWORD **)(a4 + 16);
    if ( v10 )
    {
      v18[25] = v10 >> 3;
      v18[24] = 2;
      memmove(v18 + 26, (const void *)(*(_QWORD *)(v4 + 40) + 288LL), v23);
    }
    IppSendDirect(v4, v22, 0, BestSourceAddressOnInterface, (__int64)v7, 58, 0LL, v19, v21[0]);
    ++dword_1C01DBD80;
    ++dword_1C01DBFA8;
  }
  if ( v5 == 2 )
    IppDereferenceLocalAddress(BestSourceAddressOnInterface);
}
