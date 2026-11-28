/*
 * XREFs of IppCreateLocalTemporaryAddress @ 0x1C0094694
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C00262D0 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C002670C (IppHandleAddressLifetimeTimeout.c)
 *     IppDadFailed @ 0x1C0164438 (IppDadFailed.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C0094990 (IN6_IS_ADDR_ANYCAST.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00A6C64 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00A7990 (IppFindOrCreateLocalAddress.c)
 *     IppRefreshAddressLifetimes @ 0x1C00AC864 (IppRefreshAddressLifetimes.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int64 __fastcall IppCreateLocalTemporaryAddress(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // edx
  __int64 AddressInAddressSetUnderLock; // rax
  unsigned int v14; // ebx
  unsigned int v15; // r11d
  unsigned __int32 v17; // ebx
  IN6_ADDR a; // [rsp+70h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes((unsigned int)v9, a3);
  v10 = *(_DWORD *)(v8 + 17660);
  if ( !v10 )
    return 3221226021LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 40LL) & 0x80u) == 0 )
    return 3221226021LL;
  v11 = *(_DWORD *)(v8 + 17676);
  if ( *(_DWORD *)(a3 + 144) <= v11 )
    return 3221226021LL;
  v12 = *(_DWORD *)(a2 + 572);
  if ( v12 && v10 != 2 && (int)v9 - v12 < *(_DWORD *)(v8 + 17668) - v11 )
    goto LABEL_9;
  *(_DWORD *)(a2 + 572) = v9;
  do
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(v8 + 17660) == 3 )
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
LABEL_9:
      *(_QWORD *)a.u.Byte = *a1;
      *(_QWORD *)&a.u.Word[4] = *(_QWORD *)(a2 + 564);
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a2, &a, 1LL);
      if ( !AddressInAddressSetUnderLock )
        break;
      IppDereferenceLocalAddress(AddressInAddressSetUnderLock);
    }
  }
  while ( IN6_IS_ADDR_ANYCAST(&a) );
  v14 = *(_DWORD *)(v8 + 17668);
  v15 = *(_DWORD *)(v8 + 17664);
  if ( *(_DWORD *)(a3 + 144) < v14 )
    v14 = *(_DWORD *)(a3 + 144);
  if ( *(_DWORD *)(a3 + 140) < v15 )
    v15 = *(_DWORD *)(a3 + 140);
  return IppFindOrCreateLocalAddress(
           v8,
           &a,
           1LL,
           a2,
           69,
           v14,
           v15,
           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL),
           0,
           a3,
           0,
           0LL,
           a5);
}
