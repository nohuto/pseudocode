/*
 * XREFs of InetResolveSockAddrToAf @ 0x1C0080F10
 * Callers:
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0080E6C (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0195DB4 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0057674 (IN6_IS_ADDR_V4MAPPED.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0096648 (IN6ADDR_ISUNSPECIFIED.c)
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
  char v13; // r8
  _WORD *v14; // rbx
  __int64 v15; // rcx
  __int64 result; // rax
  _DWORD *Byte; // rbp
  __int64 v18; // r10

  v10 = *(_WORD *)(a2 + 24);
  sin6_family = a->sin6_family;
  if ( v10 != a->sin6_family && (sin6_family || a4) )
  {
    result = 3221225991LL;
    goto LABEL_27;
  }
  if ( v10 != 23 || a4 )
  {
    if ( sin6_family == 23 )
      v13 = IN6ADDR_ISUNSPECIFIED(a);
    else
      v13 = a->sin6_flowinfo == 0;
    v14 = a8;
    *a6 = v13;
  }
  else
  {
    Byte = a->sin6_addr.u.Byte;
    if ( IN6_IS_ADDR_V4MAPPED(&a->sin6_addr) )
    {
      v14 = a8;
      *a7 = 1;
      *a8 = 2;
      *a9 = InetFindAndReferenceAf(v18, 2LL);
      if ( a->sin6_family != 23 )
        Byte = &a->sin6_flowinfo;
      *a6 = Byte[3] == 0;
      goto LABEL_8;
    }
    v14 = a8;
    if ( IN6ADDR_ISUNSPECIFIED(a) )
    {
      *a6 = 1;
      *a7 = 0;
      *a8 = 0;
      goto LABEL_7;
    }
    *a6 = 0;
  }
  *a7 = 0;
  *v14 = *(_WORD *)(a2 + 24);
LABEL_7:
  *a9 = a2;
LABEL_8:
  v15 = *a9;
  if ( *a9 )
  {
    if ( a3 || !*v14 )
      return 0LL;
    if ( v15 != a2 )
      InetDereferenceAf(v15);
  }
  result = 3221225488LL;
LABEL_27:
  *a9 = 0LL;
  return result;
}
