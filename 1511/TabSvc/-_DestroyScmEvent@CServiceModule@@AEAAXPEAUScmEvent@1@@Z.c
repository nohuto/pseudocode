/*
 * XREFs of ?_DestroyScmEvent@CServiceModule@@AEAAXPEAUScmEvent@1@@Z @ 0x18001822C
 * Callers:
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001868C (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CServiceModule::_DestroyScmEvent(CServiceModule *this, struct CServiceModule::ScmEvent *a2)
{
  if ( a2 )
    _aligned_free(a2);
}
