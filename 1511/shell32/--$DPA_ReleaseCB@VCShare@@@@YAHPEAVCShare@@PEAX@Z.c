/*
 * XREFs of ??$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z @ 0x180463C30
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CShare@@QEAAKXZ @ 0x180464498 (-Release@CShare@@QEAAKXZ.c)
 */

__int64 __fastcall DPA_ReleaseCB<CShare>(CShare *p, void *pData)
{
  if ( p )
    CShare::Release(p);
  return 1LL;
}
