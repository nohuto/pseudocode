/*
 * XREFs of ??1?$unique_ptr@VImpersonationScope@@U?$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ @ 0x180181B10
 * Callers:
 *     _Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor$0 @ 0x1801823D3 (_Microsoft--Diagnostics--UserIdentityCache--ImpersonateAndRetrieveIdentity_--_1_--dtor$0.c)
 * Callees:
 *     ??_GImpersonationScope@@QEAAPEAXI@Z @ 0x180181B28 (--_GImpersonationScope@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<ImpersonationScope>::~unique_ptr<ImpersonationScope>(
        ImpersonationScope **a1,
        unsigned int a2)
{
  ImpersonationScope *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return ImpersonationScope::`scalar deleting destructor'(v2, a2);
  return result;
}
