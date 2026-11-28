/*
 * XREFs of Icmpv4RouterSolicitationTimeout @ 0x1C017C944
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C017D15C (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C005AB10 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C007CC40 (Ipv4pResetAutoConfiguredRoutes.c)
 */

char __fastcall Icmpv4RouterSolicitationTimeout(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  char v4; // di
  __int64 v6; // rcx
  int v8; // esi
  int v10; // eax
  char v11; // al
  int v12; // eax

  v4 = 0;
  v6 = *(unsigned int *)(a1 + 484);
  *a3 = 0LL;
  v8 = a2;
  if ( !(_DWORD)v6 || (int)a2 - (int)v6 < 0 )
    return 0;
  if ( *(_DWORD *)(a1 + 480) )
  {
    v10 = a2 + ((unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v6, a2, a3, a4) != 0 ? 2 : 8);
    if ( !v10 )
      v10 = 1;
    *(_DWORD *)(a1 + 484) = v10;
    --*(_DWORD *)(a1 + 480);
  }
  else
  {
    v11 = *(_BYTE *)(a1 + 401);
    *(_DWORD *)(a1 + 484) = 0;
    if ( (v11 & 4) != 0 )
    {
      *(_BYTE *)(a1 + 401) = v11 & 0xFB;
      Ipv4pResetAutoConfiguredRoutes((__int64 *)a1, 0);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
      return v4;
    v12 = v8 + 1800;
    if ( v8 == -1800 )
      v12 = 1;
    *(_DWORD *)(a1 + 484) = v12;
    *(_DWORD *)(a1 + 480) = 3;
  }
  v4 = 1;
  *a3 = IppFindBestSourceAddressOnInterfaceUnderLock((__int64 *)a1, (IN6_ADDR *)&in4addr_allroutersonlink, 0LL);
  return v4;
}
