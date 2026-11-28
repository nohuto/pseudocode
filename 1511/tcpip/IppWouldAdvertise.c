/*
 * XREFs of IppWouldAdvertise @ 0x1C0150230
 * Callers:
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C0086A00 (IppValidateSetAllInterfaceParametersHelper.c)
 * Callees:
 *     IppIsRouterDiscoveryCapable @ 0x1C014F83C (IppIsRouterDiscoveryCapable.c)
 */

char __fastcall IppWouldAdvertise(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6)
{
  char v6; // di
  char v7; // bl

  v6 = 1;
  if ( a2 )
  {
    v7 = a6;
    if ( a6 == -1 )
      v7 = (*(_BYTE *)(a2 + 392) & 2) != 0;
  }
  else
  {
    v7 = a6;
    if ( a6 == -1 )
      v7 = 0;
  }
  if ( !IppIsRouterDiscoveryCapable(a1, a2, a3, a4, a5) || !v7 )
    return 0;
  return v6;
}
