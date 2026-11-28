/*
 * XREFs of InetResolveSockAddrToAf @ 0x1C004E064
 * Callers:
 *     TcpSetConnectionObject @ 0x1C004DAA4 (TcpSetConnectionObject.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00A3E1C (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C019F880 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E368 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0051840 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C0076AA0 (InetFindAndReferenceAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0078F04 (IN6ADDR_ISUNSPECIFIED.c)
 */

__int64 __fastcall InetResolveSockAddrToAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        SOCKADDR_IN6 *a,
        bool *a6,
        _BYTE *a7,
        _WORD *a8,
        __int64 *a9)
{
  __int16 v10; // dx
  ADDRESS_FAMILY sin6_family; // ax
  const IN6_ADDR *v13; // rcx
  __int64 v14; // r8
  _WORD *v15; // rbx
  __int64 v16; // rcx
  __int64 result; // rax
  char v18; // r8
  __int64 v19; // rax

  v10 = *(_WORD *)(a2 + 24);
  sin6_family = a->sin6_family;
  if ( v10 != a->sin6_family && (sin6_family || a4) )
  {
    result = 3221225991LL;
    goto LABEL_28;
  }
  if ( v10 != 23 || a4 )
  {
    if ( sin6_family == 23 )
      v18 = IN6ADDR_ISUNSPECIFIED(a);
    else
      v18 = a->sin6_flowinfo == 0;
    *a6 = v18;
  }
  else
  {
    if ( IN6_IS_ADDR_V4MAPPED(&a->sin6_addr) )
    {
      v15 = a8;
      *a7 = 1;
      *a8 = 2;
      *a9 = InetFindAndReferenceAf(v14, 2LL);
      v19 = 16LL;
      if ( a->sin6_family == 23 )
        v19 = 20LL;
      *a6 = *(_DWORD *)((char *)&a->sin6_family + v19) == 0;
      goto LABEL_10;
    }
    if ( !a->sin6_scope_id && IN6_IS_ADDR_UNSPECIFIED(v13) )
    {
      v15 = a8;
      *a6 = 1;
      *a7 = 0;
      *a8 = 0;
      goto LABEL_9;
    }
    *a6 = 0;
  }
  v15 = a8;
  *a7 = 0;
  *a8 = *(_WORD *)(a2 + 24);
LABEL_9:
  *a9 = a2;
LABEL_10:
  v16 = *a9;
  if ( *a9 )
  {
    if ( a3 || !*v15 )
      return 0LL;
    if ( v16 != a2 )
      InetDereferenceAf(v16);
  }
  result = 3221225488LL;
LABEL_28:
  *a9 = 0LL;
  return result;
}
