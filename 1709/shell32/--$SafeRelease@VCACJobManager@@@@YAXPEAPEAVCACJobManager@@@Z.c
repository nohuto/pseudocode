/*
 * XREFs of ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1800F1D00
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800F4548 (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800F4A84 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x1800F4BE0 (-Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z.c)
 * Callees:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1800F5220 (-Release@CACJobManager@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CACJobManager>(CACJobManager **a1)
{
  CACJobManager *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CACJobManager::Release(v1);
  return (int)v1;
}
