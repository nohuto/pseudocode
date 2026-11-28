/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_82357881f0a1ac6f9a4ce3c42988a846_@@@details@wil@@QEAA@XZ @ 0x18046F5FC
 * Callers:
 *     _ComponentUIHostedActivationManager::EnsureApplicationActivated_::_1_::dtor$2 @ 0x180471229 (_ComponentUIHostedActivationManager--EnsureApplicationActivated_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

int __fastcall wil::details::ScopeExitFn<_lambda_82357881f0a1ac6f9a4ce3c42988a846_>::~ScopeExitFn<_lambda_82357881f0a1ac6f9a4ce3c42988a846_>(
        _BYTE *a1)
{
  void **v1; // rcx
  int result; // eax

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (void **)(*(_QWORD *)a1 + 272LL);
    if ( *v1 )
      return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v1);
  }
  return result;
}
