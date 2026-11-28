/*
 * XREFs of ?SetScheduler@CItemSetOperations@@UEAAJPEAUIItemTaskScheduler@@@Z @ 0x180145E00
 * Callers:
 *     ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x180146D04 (-IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemSetOperations::SetScheduler(IUnknown **this, IUnknown *a2)
{
  IUnknown_Set(this + 4, a2);
  return 0LL;
}
