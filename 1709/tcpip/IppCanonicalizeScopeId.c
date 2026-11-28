/*
 * XREFs of IppCanonicalizeScopeId @ 0x1C017412C
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0014CA4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetAllBestRouteParameters @ 0x1C0027438 (IppGetAllBestRouteParameters.c)
 *     IpNlpSetSessionInfo @ 0x1C0074830 (IpNlpSetSessionInfo.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C00A06E4 (IppGetInterfaceIndexFromSocketOption.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0168B70 (IpInvalidatePathCachedInformation.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C016E1A8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindLocalAddress @ 0x1C0174A40 (IppFindLocalAddress.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0181F20 (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IppCanonicalizeScopeId(int *a1, const IN6_ADDR *a2, int *a3)
{
  __int64 v3; // rbp
  unsigned int v6; // esi
  int v8; // eax
  int v9; // r8d
  int v10; // eax
  char v12; // al

  v3 = *((_QWORD *)a1 + 5);
  v6 = (unsigned int)*a3 >> 28;
  v8 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v3 + 168))(a2);
  if ( v6 )
  {
    if ( v6 != v8 )
      return 0;
  }
  else
  {
    *a3 = *a3 & 0xFFFFFFF | (v8 << 28);
  }
  v9 = *a3;
  if ( (*a3 & 0xF0000000) != 0xE0000000 )
  {
    if ( *(_WORD *)(v3 + 28) == 23 )
      v12 = IN6_IS_ADDR_LOOPBACK(a2);
    else
      v12 = a2->u.Byte[0] == 127;
    if ( !v12 )
      return 1;
    if ( (v9 & 0xFFFFFFF) == 0 )
    {
      v10 = a1[7];
      goto LABEL_14;
    }
    return 0;
  }
  if ( (v9 & 0xFFFFFFF) != 0 )
    return 0;
  v10 = *a1;
LABEL_14:
  *a3 = v9 ^ (v9 ^ v10) & 0xFFFFFFF;
  return 1;
}
