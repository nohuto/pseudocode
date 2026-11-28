/*
 * XREFs of ?Reset@CEnumerableObjectCollection@@W7EAAJXZ @ 0x1801B2520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumerableObjectCollection::Reset(__int64 a1)
{
  return CEnumCategoryGUID::Reset((CEnumCategoryGUID *)(a1 - 8));
}
