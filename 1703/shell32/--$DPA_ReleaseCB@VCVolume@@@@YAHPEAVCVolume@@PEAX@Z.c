/*
 * XREFs of ??$DPA_ReleaseCB@VCVolume@@@@YAHPEAVCVolume@@PEAX@Z @ 0x180327130
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800298B0 (-Release@CVolume@@QEAAKXZ.c)
 */

__int64 __fastcall DPA_ReleaseCB<CVolume>(CVolume *p, void *pData)
{
  if ( p )
    CVolume::Release(p);
  return 1LL;
}
