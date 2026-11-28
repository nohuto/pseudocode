/*
 * XREFs of Ipv6pSendNeighborAdvertisement @ 0x1C0022920
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C002242C (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01855E4 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C001D180 (IppFindBestSourceAddressOnInterface.c)
 *     Ipv6pNetAllocate @ 0x1C002288C (Ipv6pNetAllocate.c)
 *     IppSendDirect @ 0x1C0022AC4 (IppSendDirect.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C00576A4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 */

__int64 __fastcall Ipv6pSendNeighborAdvertisement(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  int v5; // r12d
  const IN6_ADDR *v6; // r15
  char v7; // r14
  __int64 v8; // rax
  unsigned __int16 v9; // r13
  unsigned __int16 v10; // bx
  __int64 v11; // rdi
  int v12; // edx
  char v13; // r8
  char v14; // al
  char v15; // cl
  __int64 result; // rax
  KIRQL v17; // [rsp+38h] [rbp-60h]
  unsigned __int16 v18; // [rsp+50h] [rbp-48h]
  int v19; // [rsp+54h] [rbp-44h]
  __int64 v20[8]; // [rsp+58h] [rbp-40h] BYREF
  int v21; // [rsp+A0h] [rbp+8h]

  v21 = a1;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_DWORD *)(a4 + 24);
  v6 = (const IN6_ADDR *)a3;
  *(_WORD *)((char *)&v19 + 1) = 0;
  HIBYTE(v19) = 0;
  v7 = 0;
  v8 = *(_QWORD *)(v4 + 40);
  v9 = *(_WORD *)(v4 + 122) + 40;
  v18 = *(unsigned __int8 *)(v8 + 10);
  v10 = v18 + 2;
  if ( (*(_DWORD *)(v8 + 40) & 0x210) != 0x10 )
    v10 = 0;
  if ( v5 == 1 )
  {
    v11 = a4;
  }
  else
  {
    result = IppFindBestSourceAddressOnInterface(v4, a3, 0LL);
    v11 = result;
    if ( !result )
      return result;
  }
  if ( IN6_IS_ADDR_UNSPECIFIED(v6) )
    v6 = &in6addr_allnodesonlink;
  else
    v7 = 64;
  if ( v5 == v12 || (v15 = 1, !v10) )
    v15 = v13;
  v14 = v7 & 0x7F | (((*(_BYTE *)(v4 + 400) & 0x10) != 0) << 7);
  LOBYTE(v19) = (v14 ^ (32 * v15)) & 0x20 ^ v14;
  result = (__int64)Ipv6pNetAllocate(v20, (unsigned __int16)(v9 + v10 + 24), v9);
  if ( result )
  {
    *(_DWORD *)result = 136;
    *(_DWORD *)(result + 4) = v19;
    *(_OWORD *)(result + 8) = *(_OWORD *)**(_QWORD **)(a4 + 16);
    if ( v10 )
    {
      *(_BYTE *)(result + 25) = v10 >> 3;
      *(_BYTE *)(result + 24) = 2;
      memmove((void *)(result + 26), (const void *)(*(_QWORD *)(v4 + 40) + 288LL), v18);
    }
    result = IppSendDirect(v4, v21, 0, v11, (__int64)v6, 58, 0LL, v17, v20[0]);
    ++dword_1C01C6D58;
    ++dword_1C01C6F80;
  }
  if ( v5 == 2 )
    return IppDereferenceLocalAddress(v11);
  return result;
}
