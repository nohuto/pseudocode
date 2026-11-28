/*
 * XREFs of IppCreateLocalTemporaryAddress @ 0x1C0093AC4
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004F0C0 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C004F4F0 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadFailed @ 0x1C01693D8 (IppDadFailed.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00880D0 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C0091C10 (IN6_IS_ADDR_ANYCAST.c)
 *     IppRefreshAddressLifetimes @ 0x1C00937B8 (IppRefreshAddressLifetimes.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall IppCreateLocalTemporaryAddress(_QWORD *a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 *a5)
{
  __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  int v10; // r8d
  unsigned int v12; // eax
  int v13; // edx
  __int64 AddressInAddressSetUnderLock; // rax
  unsigned int v15; // ebx
  unsigned int v16; // r11d
  unsigned __int32 v17; // ebx
  IN6_ADDR a; // [rsp+70h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes(v9, a3);
  v10 = *(_DWORD *)(v8 + 17680);
  if ( !v10 )
    return 3221226021LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 40LL) & 0x80u) == 0 )
    return 3221226021LL;
  v12 = *(_DWORD *)(v8 + 17696);
  if ( a3[36] <= v12 )
    return 3221226021LL;
  v13 = *(_DWORD *)(a2 + 572);
  if ( v13 && v10 != 2 && (int)v9 - v13 < *(_DWORD *)(v8 + 17688) - v12 )
    goto LABEL_10;
  *(_DWORD *)(a2 + 572) = v9;
  do
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(v8 + 17680) == 3 )
      {
        v17 = _byteswap_ulong(*(_DWORD *)(a2 + 576));
        if ( !v17 )
          SystemPrng(a2 + 564, 8LL);
        *(_DWORD *)(a2 + 576) = _byteswap_ulong(v17 + 1);
      }
      else if ( !(unsigned __int8)SystemPrng(a2 + 564, 8LL) )
      {
        return 3221225626LL;
      }
      *(_BYTE *)(a2 + 564) &= ~2u;
LABEL_10:
      *(_QWORD *)a.u.Byte = *a1;
      *(_QWORD *)&a.u.Word[4] = *(_QWORD *)(a2 + 564);
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a2, (__int64)&a, 1);
      if ( !AddressInAddressSetUnderLock )
        break;
      IppDereferenceLocalAddress(AddressInAddressSetUnderLock);
    }
  }
  while ( IN6_IS_ADDR_ANYCAST(&a) );
  v15 = *(_DWORD *)(v8 + 17688);
  v16 = *(_DWORD *)(v8 + 17684);
  if ( a3[36] < v15 )
    v15 = a3[36];
  if ( a3[35] < v16 )
    v16 = a3[35];
  return IppFindOrCreateLocalAddress(
           v8,
           (__int64)&a,
           1u,
           a2,
           69,
           v15,
           v16,
           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL),
           0,
           (__int64)a3,
           0,
           0LL,
           a5);
}
