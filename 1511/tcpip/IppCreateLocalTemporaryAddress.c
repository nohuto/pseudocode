/*
 * XREFs of IppCreateLocalTemporaryAddress @ 0x1C00A8360
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0026824 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0086DBC (IppHandleAddressLifetimeTimeout.c)
 *     IppDadFailed @ 0x1C0159154 (IppDadFailed.c)
 * Callees:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0060130 (IppFindAddressInAddressSetUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0087124 (IppFindOrCreateLocalAddress.c)
 *     IppRefreshAddressLifetimes @ 0x1C0088BC4 (IppRefreshAddressLifetimes.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C00A8660 (IN6_IS_ADDR_ANYCAST.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

__int64 __fastcall IppCreateLocalTemporaryAddress(_QWORD *a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 *a5)
{
  __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // edx
  PVOID *AddressInAddressSetUnderLock; // rax
  unsigned int v14; // ebx
  unsigned int v15; // r11d
  unsigned __int32 v17; // ebx
  IN6_ADDR a; // [rsp+70h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)a2 + 120LL);
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes(v9, a3);
  v10 = *(_DWORD *)(v8 + 17376);
  if ( !v10 )
    return 3221226021LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 40LL) & 0x80u) == 0 )
    return 3221226021LL;
  v11 = *(_DWORD *)(v8 + 17392);
  if ( a3[36] <= v11 )
    return 3221226021LL;
  v12 = *(_DWORD *)(a2 + 564);
  if ( v12 && v10 != 2 && (int)v9 - v12 < *(_DWORD *)(v8 + 17384) - v11 )
    goto LABEL_9;
  *(_DWORD *)(a2 + 564) = v9;
  do
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(v8 + 17376) == 3 )
      {
        v17 = _byteswap_ulong(*(_DWORD *)(a2 + 568));
        if ( !v17 )
          SystemPrng(a2 + 556, 8LL);
        *(_DWORD *)(a2 + 568) = _byteswap_ulong(v17 + 1);
      }
      else if ( !(unsigned __int8)SystemPrng(a2 + 556, 8LL) )
      {
        return 3221225626LL;
      }
      *(_BYTE *)(a2 + 556) &= ~2u;
LABEL_9:
      *(_QWORD *)a.u.Byte = *a1;
      *(_QWORD *)&a.u.Word[4] = *(_QWORD *)(a2 + 556);
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a2, (char *)&a, 1);
      if ( !AddressInAddressSetUnderLock )
        break;
      IppDereferenceLocalAddress((__int64)AddressInAddressSetUnderLock);
    }
  }
  while ( IN6_IS_ADDR_ANYCAST(&a) );
  v14 = *(_DWORD *)(v8 + 17384);
  v15 = *(_DWORD *)(v8 + 17380);
  if ( a3[36] < v14 )
    v14 = a3[36];
  if ( a3[35] < v15 )
    v15 = a3[35];
  return IppFindOrCreateLocalAddress(
           (_QWORD *)v8,
           (__int64)&a,
           1u,
           a2,
           69,
           v14,
           v15,
           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL),
           0,
           (__int64)a3,
           0,
           0LL,
           a5);
}
