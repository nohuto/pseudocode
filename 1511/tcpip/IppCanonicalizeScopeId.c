/*
 * XREFs of IppCanonicalizeScopeId @ 0x1C0068F14
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C002B4A0 (IppEvaluateSortInformationEx.c)
 *     IppGetAllBestRouteParameters @ 0x1C002D3C4 (IppGetAllBestRouteParameters.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C007B940 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppFindLocalAddress @ 0x1C00A4A90 (IppFindLocalAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C01510A0 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0154BD0 (IpInvalidatePathCachedInformation.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C016577C (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IppCanonicalizeScopeId(int *a1, const IN6_ADDR *a2, int *a3)
{
  __int64 v3; // rbp
  unsigned int v6; // esi
  int v8; // eax
  int v9; // r8d
  int v10; // eax
  BOOLEAN v12; // al

  v3 = *((_QWORD *)a1 + 15);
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
  if ( (*a3 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v9 & 0xFFFFFFF) == 0 )
    {
      v10 = *a1;
LABEL_6:
      *a3 = v9 ^ (v9 ^ v10) & 0xFFFFFFF;
      return 1;
    }
    return 0;
  }
  if ( *(_WORD *)(v3 + 28) == 23 )
  {
    v12 = IN6_IS_ADDR_LOOPBACK(a2);
  }
  else
  {
    if ( a2->u.Byte[0] == 127 )
      goto LABEL_17;
    v12 = 0;
  }
  if ( !v12 )
    return 1;
LABEL_17:
  if ( (v9 & 0xFFFFFFF) == 0 )
  {
    v10 = a1[3];
    goto LABEL_6;
  }
  return 0;
}
