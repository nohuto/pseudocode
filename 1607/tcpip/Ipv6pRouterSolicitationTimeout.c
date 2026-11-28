/*
 * XREFs of Ipv6pRouterSolicitationTimeout @ 0x1C00AD2A0
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C00AD190 (Ipv6pRouterDiscoveryTimeout.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C002509C (RtlUpdateNextExpirationTick.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00AB2E8 (IppFindLinkLocalUnicastAddress.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00B0BDC (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredParameters @ 0x1C00B0E80 (Ipv6pResetAutoConfiguredParameters.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00B0EA4 (Ipv6pResetAutoConfiguredAddresses.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C018079C (Ipv6NotifyPotentialRouterChange.c)
 */

char __fastcall Ipv6pRouterSolicitationTimeout(__int64 a1, __int64 a2, IN6_ADDR *a3, char **a4)
{
  __int64 v4; // rax
  _DWORD *v5; // rbx
  char v6; // r14
  __int64 *v7; // rsi
  int v10; // ebp
  int *v12; // rcx
  int v14; // eax
  __int64 v15; // r11
  __int64 *v16; // r10
  char v17; // r15
  int v18; // eax
  char v19; // al
  int v20; // eax

  v4 = *(_QWORD *)(a1 + 40);
  v5 = 0LL;
  *a4 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v10 = a2;
  if ( (*(_DWORD *)(v4 + 40) & 2) != 0 )
  {
    v5 = (_DWORD *)(a1 + 480);
    *a3 = in6addr_allroutersonlink;
    v12 = (int *)*(unsigned int *)(a1 + 484);
    if ( !(_DWORD)v12 || (int)a2 - (int)v12 < 0 )
      return 0;
LABEL_5:
    if ( *v5 )
    {
      v6 = 1;
      v14 = v10 + ((unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v12, a2, a3, a4) != 0 ? 2 : 8);
      if ( !v14 )
        v14 = 1;
      v5[1] = v14;
      --*v5;
    }
    else
    {
      v5[1] = 0;
      v19 = *(_BYTE *)(a1 + 401);
      if ( (v19 & 4) != 0 )
      {
        *(_BYTE *)(a1 + 401) = v19 & 0xFB;
        Ipv6pResetAutoConfiguredAddresses(a1, 0LL);
        Ipv6pResetAutoConfiguredRoutes(a1, 0LL);
        Ipv6pResetAutoConfiguredParameters(a1);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
        return v6;
      v20 = v10 + 1800;
      v6 = 1;
      if ( v10 == -1800 )
        v20 = 1;
      v5[1] = v20;
      *v5 = 3;
      if ( *((_DWORD *)v7 + 6) )
      {
        *((_DWORD *)v7 + 6) = 0;
        Ipv6NotifyPotentialRouterChange(a1, v7);
      }
    }
    *a4 = IppFindLinkLocalUnicastAddress(a1);
    return v6;
  }
  v12 = (int *)(a1 + 484);
  v15 = a1 + 464;
  v16 = *(__int64 **)(a1 + 464);
  v17 = 0;
  *v12 = 0;
  if ( v16 == (__int64 *)(a1 + 464) )
    return 0;
  do
  {
    a2 = *((unsigned int *)v16 + 5);
    v7 = v16;
    if ( !(_DWORD)a2 )
      goto LABEL_20;
    if ( (int)a2 - v10 <= 0 )
    {
      v5 = v16 + 2;
      if ( !v17 )
      {
        v17 = 1;
        *a3 = *(IN6_ADDR *)((char *)v16 + 30);
        goto LABEL_20;
      }
      v18 = v10 + 1;
      if ( v10 == -1 )
        v18 = 1;
      *((_DWORD *)v16 + 5) = v18;
      LODWORD(a2) = v18;
    }
    RtlUpdateNextExpirationTick(v12, a2);
LABEL_20:
    v16 = (__int64 *)*v16;
  }
  while ( v16 != (__int64 *)v15 );
  v6 = 0;
  if ( v5 )
    goto LABEL_5;
  return 0;
}
