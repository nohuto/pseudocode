/*
 * XREFs of ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1800FCC58
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800F39A8 (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800F3C50 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x1800F4240 (-Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z.c)
 * Callees:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1800F4640 (-Release@CACJobManager@@UEAAKXZ.c)
 */

CACJobManager *__fastcall SafeRelease<CACJobManager>(CACJobManager **a1)
{
  CACJobManager *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CACJobManager *)CACJobManager::Release(result);
  return result;
}
