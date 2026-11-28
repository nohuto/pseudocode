/*
 * XREFs of wil::details::ScopeExitFn__lambda_c390a8c477de5b1ec64f786a0904a57b___::_ScopeExitFn__lambda_c390a8c477de5b1ec64f786a0904a57b___ @ 0x180080790
 * Callers:
 *     _SystemSettings::Accessibility::BrailleInstaller::ThreadProc_::_1_::dtor$3 @ 0x180081A00 (_SystemSettings--Accessibility--BrailleInstaller--ThreadProc_--_1_--dtor$3.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@U_Nil@std@@U45@U45@U45@U45@U45@@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@@Z @ 0x180080844 (--R-$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@U_Nil@std@@U45@U45@U.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_c390a8c477de5b1ec64f786a0904a57b___::_ScopeExitFn__lambda_c390a8c477de5b1ec64f786a0904a57b___(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
      *(_QWORD *)a1,
      5LL);
  }
  v2 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
