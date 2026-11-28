/*
 * XREFs of ?AddRef@CQuickLinks@@WBBI@EAAKXZ @ 0x180184540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CQuickLinks::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 280));
}
