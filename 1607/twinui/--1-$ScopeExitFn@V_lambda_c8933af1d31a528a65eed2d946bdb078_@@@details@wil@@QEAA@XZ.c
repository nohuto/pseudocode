/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_c8933af1d31a528a65eed2d946bdb078_@@@details@wil@@QEAA@XZ @ 0x1802DAD14
 * Callers:
 *     _LaunchExecuteCommandBase::Initialize_::_1_::dtor$0 @ 0x1802DCDDE (_LaunchExecuteCommandBase--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 */

ULONG __fastcall wil::details::ScopeExitFn<_lambda_c8933af1d31a528a65eed2d946bdb078_>::~ScopeExitFn<_lambda_c8933af1d31a528a65eed2d946bdb078_>(
        __int64 a1)
{
  ULONG result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      return TemplateEventDescriptor(
               Microsoft_Windows_Immersive_ShellHandle,
               &AssociationLaunch_ServerInitialization_Stop);
  }
  return result;
}
