/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_1ae2f5ecedc733f1f0df1bb4644bb634_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180165AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogErrorIfStartOrCortanaArentInstalled@XamlLauncher@@CAJXZ @ 0x18016564C (-LogErrorIfStartOrCortanaArentInstalled@XamlLauncher@@CAJXZ.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1ae2f5ecedc733f1f0df1bb4644bb634_>::Run()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = XamlLauncher::LogErrorIfStartOrCortanaArentInstalled();
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x201,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v0);
}
