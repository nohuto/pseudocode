/*
 * XREFs of ?DPA_OrderItemCompare@@YAHPEAUORDERITEM@@0_J@Z @ 0x1803FE7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall DPA_OrderItemCompare(void *p1, void *p2, LPARAM lParam)
{
  return OrderItem_Compare(p1, p2, lParam);
}
