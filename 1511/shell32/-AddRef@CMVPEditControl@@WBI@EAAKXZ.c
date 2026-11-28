/*
 * XREFs of ?AddRef@CMVPEditControl@@WBI@EAAKXZ @ 0x18017A330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPEditControl::AddRef(__int64 a1)
{
  return CPropertyControlBase::AddRef((CPropertyControlBase *)(a1 - 24));
}
