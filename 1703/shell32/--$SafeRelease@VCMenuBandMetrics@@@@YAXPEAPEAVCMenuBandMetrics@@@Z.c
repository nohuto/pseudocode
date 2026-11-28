/*
 * XREFs of ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800B9810
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18002D520 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18002DE20 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x18002E184 (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x1800B9BF0 (-Release@CMenuBandMetrics@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CMenuBandMetrics>(CMenuBandMetrics **a1)
{
  CMenuBandMetrics *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CMenuBandMetrics::Release(v1);
  return (int)v1;
}
