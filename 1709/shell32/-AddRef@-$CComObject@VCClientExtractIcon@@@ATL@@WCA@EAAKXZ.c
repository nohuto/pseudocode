/*
 * XREFs of ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ @ 0x1801190D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CClientExtractIcon>::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 32));
}
