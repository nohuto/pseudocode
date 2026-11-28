/*
 * XREFs of ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x180120C2C
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18011D0F0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18011DF90 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x18011E2B0 (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x180120640 (-Release@CMenuBandMetrics@@UEAAKXZ.c)
 */

CMenuBandMetrics *__fastcall SafeRelease<CMenuBandMetrics>(CMenuBandMetrics **a1, unsigned int a2)
{
  CMenuBandMetrics *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CMenuBandMetrics *)CMenuBandMetrics::Release(result, a2);
  return result;
}
