/*
 * XREFs of IppCanonicalizeScopeId @ 0x1C0051874
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004BD64 (IppProcessPhysicalInterfaceRequest.c)
 *     IppEvaluateSortInformationEx @ 0x1C0051FD4 (IppEvaluateSortInformationEx.c)
 *     IppGetAllBestRouteParameters @ 0x1C0052DE8 (IppGetAllBestRouteParameters.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C0078EA0 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015EAC8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01606D0 (IpInvalidatePathCachedInformation.c)
 *     IppFindLocalAddress @ 0x1C016986C (IppFindLocalAddress.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C017792C (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IppCanonicalizeScopeId(int *a1, const IN6_ADDR *a2, unsigned int *a3)
{
  __int64 v3; // r14
  unsigned int v5; // ebp
  unsigned int (__fastcall *v8)(const IN6_ADDR *); // rax
  unsigned int v9; // r8d
  int v10; // eax
  char v12; // al

  v3 = *((_QWORD *)a1 + 5);
  v8 = *(unsigned int (__fastcall **)(const IN6_ADDR *))(v3 + 168);
  if ( *a3 >= 0x10000000 )
  {
    v5 = *a3;
    if ( v5 >> 28 != v8(a2) )
      return 0;
  }
  else
  {
    *a3 = *a3 & 0xFFFFFFF | (v8(a2) << 28);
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
  }
  else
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
      goto LABEL_6;
    }
  }
  return 0;
}
