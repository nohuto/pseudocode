/*
 * XREFs of IUnknown_Set_0 @ 0x180017267
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E9078 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x1801EB200 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x1801EB400 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall IUnknown_Set_0(IUnknown **ppunk, IUnknown *punk)
{
  IUnknown_Set(ppunk, punk);
}
