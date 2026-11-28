/*
 * XREFs of ??$DPA_ReleaseCB@VCAutoplayUIData@@@@YAHPEAVCAutoplayUIData@@PEAX@Z @ 0x1801E5190
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x1801E5314 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 */

__int64 __fastcall DPA_ReleaseCB<CAutoplayUIData>(CAutoplayUIData *self, void *__formal)
{
  if ( self )
    CAutoplayUIData::Release(self);
  return 1LL;
}
