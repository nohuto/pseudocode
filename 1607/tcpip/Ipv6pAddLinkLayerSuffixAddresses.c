/*
 * XREFs of Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0094870
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C0094990 (IN6_IS_ADDR_ANYCAST.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00A7990 (IppFindOrCreateLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     WPP_SF_D_IPV6_ @ 0x1C016A9BC (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pAddLinkLayerSuffixAddresses(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  int v4; // ebx
  __int64 v5; // rcx
  char v7; // [rsp+20h] [rbp-19h]
  char v8; // [rsp+40h] [rbp+7h]
  char v9; // [rsp+50h] [rbp+17h]
  __int64 v10; // [rsp+70h] [rbp+37h] BYREF
  IN6_ADDR a; // [rsp+78h] [rbp+3Fh] BYREF
  __int64 v12; // [rsp+88h] [rbp+4Fh] BYREF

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
  memmove((char *)&v12 - v3, (const void *)(a1 + 528), (unsigned int)v3);
  if ( IN6_IS_ADDR_ANYCAST(&a) )
    return 0LL;
  v9 = 0;
  v8 = 1;
  v7 = 36;
  v4 = IppFindOrCreateLocalAddress(
         *(_QWORD *)(*(_QWORD *)a1 + 40LL),
         &a,
         1LL,
         a1,
         v7,
         -1,
         -1,
         64,
         v8,
         0LL,
         v9,
         0LL,
         &v10);
  if ( v4 >= 0 )
  {
    v5 = v10;
    *(IN6_ADDR *)(a1 + 548) = a;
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
      (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
      *(_DWORD *)(a1 + 8),
      (__int64)&a);
  }
  return (unsigned int)v4;
}
