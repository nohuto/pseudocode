/*
 * XREFs of IUnknown_Set_0 @ 0x18001AB7E
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180287BC0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180289F80 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x18028A190 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall IUnknown_Set_0(IUnknown **ppunk, IUnknown *punk)
{
  IUnknown_Set(ppunk, punk);
}
