/*
 * XREFs of ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@U_Nil@std@@U45@U45@U45@U45@U45@@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@@Z @ 0x180081864
 * Callers:
 *     wil::details::ScopeExitFn__lambda_c390a8c477de5b1ec64f786a0904a57b___::_ScopeExitFn__lambda_c390a8c477de5b1ec64f786a0904a57b___ @ 0x1800817CC (wil--details--ScopeExitFn__lambda_c390a8c477de5b1ec64f786a0904a57b___--_ScopeExitFn__lambda_c390.c)
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180082960 (-ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18001AFAC (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1,
        int a2)
{
  __int64 v2; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v2 = *(_QWORD *)(a1 + 24);
  if ( !v2 )
    std::_Xbad_function_call();
  return (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 16LL))(v2, &v4);
}
