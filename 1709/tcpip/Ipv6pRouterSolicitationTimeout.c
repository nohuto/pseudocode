/*
 * XREFs of Ipv6pRouterSolicitationTimeout @ 0x1C0013FA4
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C0013E74 (Ipv6pRouterDiscoveryTimeout.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C000F7C0 (Ipv6pResetAutoConfiguredSettings.c)
 *     RtlUpdateNextExpirationTick @ 0x1C001F2A8 (RtlUpdateNextExpirationTick.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00A1680 (IppFindLinkLocalUnicastAddress.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0197384 (Ipv6NotifyPotentialRouterChange.c)
 */

char __fastcall Ipv6pRouterSolicitationTimeout(__int64 a1, int a2, IN6_ADDR *a3, _QWORD *a4)
{
  __int64 v4; // rax
  char v5; // bl
  _QWORD *v6; // r13
  _DWORD *v10; // rdi
  __int64 *v11; // rbp
  int v12; // ecx
  int v14; // eax
  _DWORD *v15; // rcx
  __int64 v16; // r11
  __int64 *v17; // r10
  char v18; // r15
  __int64 v19; // rdx
  unsigned int v20; // eax
  char v21; // al
  int v22; // eax

  v4 = *(_QWORD *)(a1 + 40);
  v5 = 0;
  v6 = a4;
  *a4 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( (*(_DWORD *)(v4 + 36) & 2) != 0 )
  {
    v10 = (_DWORD *)(a1 + 480);
    *a3 = in6addr_allroutersonlink;
    v12 = *(_DWORD *)(a1 + 484);
    if ( !v12 || a2 - v12 < 0 )
      return 0;
LABEL_5:
    if ( *v10 )
    {
      v14 = a2 + ((unsigned __int8)NetioNcmFastCheckIsAoAcCapable() != 0 ? 2 : 8);
      if ( !v14 )
        v14 = 1;
      v10[1] = v14;
      --*v10;
    }
    else
    {
      v10[1] = 0;
      v21 = *(_BYTE *)(a1 + 401);
      if ( (v21 & 4) != 0 )
      {
        *(_BYTE *)(a1 + 401) = v21 & 0xFB;
        Ipv6pResetAutoConfiguredSettings(a1, 0);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
        return v5;
      v22 = a2 + 1800;
      if ( a2 == -1800 )
        v22 = 1;
      v10[1] = v22;
      *v10 = 3;
      if ( *((_DWORD *)v11 + 6) )
      {
        *((_DWORD *)v11 + 6) = 0;
        Ipv6NotifyPotentialRouterChange(a1, v11);
      }
    }
    *v6 = IppFindLinkLocalUnicastAddress(a1);
    return 1;
  }
  v15 = (_DWORD *)(a1 + 484);
  v16 = a1 + 464;
  v17 = *(__int64 **)(a1 + 464);
  v18 = 0;
  *v15 = 0;
  if ( v17 == (__int64 *)(a1 + 464) )
    return 0;
  do
  {
    v19 = *((unsigned int *)v17 + 5);
    v11 = v17;
    if ( !(_DWORD)v19 )
      goto LABEL_20;
    if ( (int)v19 - a2 <= 0 )
    {
      v10 = v17 + 2;
      if ( !v18 )
      {
        v18 = 1;
        *a3 = *(IN6_ADDR *)((char *)v17 + 30);
        goto LABEL_20;
      }
      v20 = a2 + 1;
      if ( a2 == -1 )
        v20 = 1;
      *((_DWORD *)v17 + 5) = v20;
      v19 = v20;
    }
    RtlUpdateNextExpirationTick(v15, v19);
LABEL_20:
    v17 = (__int64 *)*v17;
  }
  while ( v17 != (__int64 *)v16 );
  v6 = a4;
  if ( v10 )
    goto LABEL_5;
  return 0;
}
