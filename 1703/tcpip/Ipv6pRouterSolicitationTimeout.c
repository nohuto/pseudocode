/*
 * XREFs of Ipv6pRouterSolicitationTimeout @ 0x1C008FB7C
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C008FA4C (Ipv6pRouterDiscoveryTimeout.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C0049200 (RtlUpdateNextExpirationTick.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C009020C (IppFindLinkLocalUnicastAddress.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C00921B4 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0186024 (Ipv6NotifyPotentialRouterChange.c)
 */

char __fastcall Ipv6pRouterSolicitationTimeout(__int64 a1, int a2, IN6_ADDR *a3, _QWORD *a4)
{
  __int64 v4; // rax
  _DWORD *v5; // rbx
  char v6; // r14
  __int64 *v7; // rsi
  int *v12; // rcx
  int v14; // eax
  __int64 *v15; // r11
  __int64 *v16; // r10
  char v17; // r15
  int v18; // edx
  int v19; // eax
  char v20; // al
  int v21; // eax

  v4 = *(_QWORD *)(a1 + 40);
  v5 = 0LL;
  *a4 = 0LL;
  v6 = 0;
  v7 = 0LL;
  if ( (*(_DWORD *)(v4 + 40) & 2) != 0 )
  {
    v5 = (_DWORD *)(a1 + 480);
    *a3 = in6addr_allroutersonlink;
    v12 = (int *)*(unsigned int *)(a1 + 484);
    if ( !(_DWORD)v12 || a2 - (int)v12 < 0 )
      return 0;
LABEL_5:
    if ( *v5 )
    {
      v6 = 1;
      v14 = a2 + ((unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v12) != 0 ? 2 : 8);
      if ( !v14 )
        v14 = 1;
      v5[1] = v14;
      --*v5;
    }
    else
    {
      v5[1] = 0;
      v20 = *(_BYTE *)(a1 + 401);
      if ( (v20 & 4) != 0 )
      {
        *(_BYTE *)(a1 + 401) = v20 & 0xFB;
        Ipv6pResetAutoConfiguredSettings(a1, 0LL);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
        return v6;
      v21 = a2 + 1800;
      v6 = 1;
      if ( a2 == -1800 )
        v21 = 1;
      v5[1] = v21;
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
  v15 = (__int64 *)(a1 + 464);
  v16 = *(__int64 **)(a1 + 464);
  v17 = 0;
  *v12 = 0;
  if ( v16 == (__int64 *)(a1 + 464) )
    return 0;
  do
  {
    v18 = *((_DWORD *)v16 + 5);
    v7 = v16;
    if ( !v18 )
      goto LABEL_20;
    if ( v18 - a2 <= 0 )
    {
      v5 = v16 + 2;
      if ( !v17 )
      {
        v17 = 1;
        *a3 = *(IN6_ADDR *)((char *)v16 + 30);
        goto LABEL_20;
      }
      v19 = a2 + 1;
      if ( a2 == -1 )
        v19 = 1;
      *((_DWORD *)v16 + 5) = v19;
      v18 = v19;
    }
    RtlUpdateNextExpirationTick(v12, v18);
LABEL_20:
    v16 = (__int64 *)*v16;
  }
  while ( v16 != v15 );
  v6 = 0;
  if ( v5 )
    goto LABEL_5;
  return 0;
}
