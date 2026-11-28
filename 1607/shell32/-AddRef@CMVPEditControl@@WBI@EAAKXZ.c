/*
 * XREFs of ?AddRef@CMVPEditControl@@WBI@EAAKXZ @ 0x1801B2330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMVPEditControl::AddRef(__int64 a1)
{
  return CPropertyControlBase::AddRef((CPropertyControlBase *)(a1 - 24));
}
