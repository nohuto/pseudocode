/*
 * XREFs of ?_Do_call@?$_Func_impl@V_lambda_1189dcc090b605535704d68179a49a97_@@V?$allocator@H@std@@X_N@std@@EEAAX$$QEA_N@Z @ 0x1800A79E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800335AC (-LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall std::_Func_impl<_lambda_1189dcc090b605535704d68179a49a97_,std::allocator<int>,void,bool>::_Do_call(
        __int64 a1,
        _BYTE *a2)
{
  if ( (MEMORY[0x7FFE02D0] & 0x110) != 0x10 )
  {
    if ( *a2 )
      Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClient(*(char **)(a1 + 8));
  }
}
