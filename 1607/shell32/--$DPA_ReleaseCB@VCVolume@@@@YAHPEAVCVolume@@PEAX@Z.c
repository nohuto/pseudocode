/*
 * XREFs of ??$DPA_ReleaseCB@VCVolume@@@@YAHPEAVCVolume@@PEAX@Z @ 0x18013F270
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ @ 0x180078CE8 (-Release@CVolume@@QEAAKXZ.c)
 */

__int64 __fastcall DPA_ReleaseCB<CVolume>(CVolume *p, void *pData)
{
  if ( p )
    CVolume::Release(p);
  return 1LL;
}
