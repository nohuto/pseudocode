/*
 * XREFs of ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ @ 0x18011E900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CClientExtractIcon>::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 48));
}
