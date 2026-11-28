/*
 * XREFs of ?AddRef@CUICommand@@WBI@EAAKXZ @ 0x1801764D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::AddRef(__int64 a1)
{
  return CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)(a1 - 24));
}
