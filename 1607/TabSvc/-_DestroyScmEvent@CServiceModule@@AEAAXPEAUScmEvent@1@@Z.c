/*
 * XREFs of ?_DestroyScmEvent@CServiceModule@@AEAAXPEAUScmEvent@1@@Z @ 0x180017CA0
 * Callers:
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x1800180C8 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CServiceModule::_DestroyScmEvent(CServiceModule *this, struct CServiceModule::ScmEvent *a2)
{
  if ( a2 )
    _aligned_free(a2);
}
