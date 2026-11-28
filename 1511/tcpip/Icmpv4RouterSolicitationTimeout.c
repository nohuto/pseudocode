/*
 * XREFs of Icmpv4RouterSolicitationTimeout @ 0x1C016FA4C
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C0170270 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0064764 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A8698 (Ipv4pResetAutoConfiguredRoutes.c)
 */

char __fastcall Icmpv4RouterSolicitationTimeout(__int64 a1, __int64 a2, __int64 *a3)
{
  char v3; // di
  __int64 v5; // rcx
  int v7; // esi
  int v9; // eax
  char v10; // al
  int v11; // eax

  v3 = 0;
  v5 = *(unsigned int *)(a1 + 476);
  *a3 = 0LL;
  v7 = a2;
  if ( !(_DWORD)v5 || (int)a2 - (int)v5 < 0 )
    return 0;
  if ( *(_DWORD *)(a1 + 472) )
  {
    v9 = a2 + ((unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, a2) != 0 ? 2 : 8);
    if ( !v9 )
      v9 = 1;
    *(_DWORD *)(a1 + 476) = v9;
    --*(_DWORD *)(a1 + 472);
  }
  else
  {
    v10 = *(_BYTE *)(a1 + 393);
    *(_DWORD *)(a1 + 476) = 0;
    if ( (v10 & 4) != 0 )
    {
      *(_BYTE *)(a1 + 393) = v10 & 0xFB;
      Ipv4pResetAutoConfiguredRoutes(a1, 0);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
      return v3;
    v11 = v7 + 1800;
    if ( v7 == -1800 )
      v11 = 1;
    *(_DWORD *)(a1 + 476) = v11;
    *(_DWORD *)(a1 + 472) = 3;
  }
  v3 = 1;
  *a3 = IppFindBestSourceAddressOnInterfaceUnderLock((__int64 *)a1, (IN6_ADDR *)&in4addr_allroutersonlink, 0LL);
  return v3;
}
