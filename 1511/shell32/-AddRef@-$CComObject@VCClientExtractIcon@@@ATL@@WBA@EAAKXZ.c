/*
 * XREFs of ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ @ 0x18017A780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ATL::CComObject<CClientExtractIcon>::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 16));
}
