/*
 * XREFs of ?DPA_FreeOrderItem@@YAHPEAUORDERITEM@@PEAX@Z @ 0x180546850
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x18051B024 (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 */

__int64 __fastcall DPA_FreeOrderItem(LPVOID *p, void *pData)
{
  OrderItem_Free(p, 1);
  return 1LL;
}
