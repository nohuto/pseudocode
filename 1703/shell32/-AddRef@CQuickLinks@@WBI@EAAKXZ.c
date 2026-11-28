/*
 * XREFs of ?AddRef@CQuickLinks@@WBI@EAAKXZ @ 0x18011E820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuickLinks::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 24));
}
