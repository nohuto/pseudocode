/*
 * XREFs of ?SetItemKeyArrays@CItemSetOperations@@UEAAJPEAUIItemKeyArray@@0@Z @ 0x18028AEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemSetOperations::SetItemKeyArrays(IUnknown **this, IUnknown *a2, IUnknown *a3)
{
  IUnknown_Set(this + 12, a2);
  IUnknown_Set(this + 13, a3);
  return 0LL;
}
