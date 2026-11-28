/*
 * XREFs of Icmpv4RouterSolicitationTimeout @ 0x1C01829D8
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C018320C (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0051D54 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00AA340 (Ipv4pResetAutoConfiguredRoutes.c)
 */

char __fastcall Icmpv4RouterSolicitationTimeout(__int64 a1, int a2, __int64 *a3)
{
  char v3; // di
  __int64 v5; // rcx
  int v9; // eax
  char v10; // al
  int v11; // eax

  v3 = 0;
  v5 = *(unsigned int *)(a1 + 484);
  *a3 = 0LL;
  if ( !(_DWORD)v5 || a2 - (int)v5 < 0 )
    return 0;
  if ( *(_DWORD *)(a1 + 480) )
  {
    v9 = a2 + ((unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5) != 0 ? 2 : 8);
    if ( !v9 )
      v9 = 1;
    *(_DWORD *)(a1 + 484) = v9;
    --*(_DWORD *)(a1 + 480);
  }
  else
  {
    v10 = *(_BYTE *)(a1 + 401);
    *(_DWORD *)(a1 + 484) = 0;
    if ( (v10 & 4) != 0 )
    {
      *(_BYTE *)(a1 + 401) = v10 & 0xFB;
      Ipv4pResetAutoConfiguredRoutes(a1, 0);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
      return v3;
    v11 = a2 + 1800;
    if ( a2 == -1800 )
      v11 = 1;
    *(_DWORD *)(a1 + 484) = v11;
    *(_DWORD *)(a1 + 480) = 3;
  }
  v3 = 1;
  *a3 = IppFindBestSourceAddressOnInterfaceUnderLock((__int64 *)a1, (IN6_ADDR *)&in4addr_allroutersonlink, 0LL);
  return v3;
}
