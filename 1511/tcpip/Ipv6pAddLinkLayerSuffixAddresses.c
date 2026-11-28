/*
 * XREFs of Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00A8540
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0087124 (IppFindOrCreateLocalAddress.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C00A8660 (IN6_IS_ADDR_ANYCAST.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     WPP_SF_D_IPV6_ @ 0x1C015B0B4 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pAddLinkLayerSuffixAddresses(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+70h] [rbp+37h] BYREF
  IN6_ADDR a; // [rsp+78h] [rbp+3Fh] BYREF
  __int64 v9; // [rsp+88h] [rbp+4Fh] BYREF

  a.u.Byte[0] = 0;
  *(_QWORD *)&a.u.Byte[1] = 0LL;
  *(_DWORD *)((char *)&a.u.Word[4] + 1) = 0;
  *(USHORT *)((char *)&a.u.Word[6] + 1) = 0;
  a.u.Byte[15] = 0;
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(v2 + 20) == 24 )
    return 0LL;
  v3 = *(unsigned __int8 *)(v2 + 11) >> 3;
  memmove(&a, &in6addr_linklocalprefix, 16 - v3);
  memmove((char *)&v9 - v3, (const void *)(a1 + 520), (unsigned int)v3);
  if ( IN6_IS_ADDR_ANYCAST(&a) )
    return 0LL;
  v4 = IppFindOrCreateLocalAddress(
         *(_QWORD **)(*(_QWORD *)a1 + 120LL),
         (__int64)&a,
         1u,
         a1,
         36,
         -1,
         -1,
         64,
         1,
         0LL,
         0,
         0LL,
         &v7);
  if ( v4 >= 0 )
  {
    v5 = v7;
    *(IN6_ADDR *)(a1 + 540) = a;
    IppDereferenceLocalAddress(v5);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV6_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14,
      (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
      *(_DWORD *)(a1 + 8),
      (__int64)&a);
  }
  return (unsigned int)v4;
}
