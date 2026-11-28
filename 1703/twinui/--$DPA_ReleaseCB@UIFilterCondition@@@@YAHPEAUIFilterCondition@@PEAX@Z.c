/*
 * XREFs of ??$DPA_ReleaseCB@UIFilterCondition@@@@YAHPEAUIFilterCondition@@PEAX@Z @ 0x1801D7D40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<IFilterCondition>(ICondition *p, void *__formal)
{
  if ( p )
    ((void (__fastcall *)(ICondition *, void *))p->Release)(p, __formal);
  return 1LL;
}
