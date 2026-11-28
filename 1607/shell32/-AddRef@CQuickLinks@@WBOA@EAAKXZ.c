/*
 * XREFs of ?AddRef@CQuickLinks@@WBOA@EAAKXZ @ 0x1801C1150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CQuickLinks::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 480));
}
