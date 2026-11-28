/*
 * XREFs of wil::details::ScopeExitFn__lambda_c8933af1d31a528a65eed2d946bdb078___::_ScopeExitFn__lambda_c8933af1d31a528a65eed2d946bdb078___ @ 0x1801D44D8
 * Callers:
 *     _LaunchExecuteCommandBase::Initialize_::_1_::dtor$0 @ 0x1801D6666 (_LaunchExecuteCommandBase--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 */

ULONG __fastcall wil::details::ScopeExitFn__lambda_c8933af1d31a528a65eed2d946bdb078___::_ScopeExitFn__lambda_c8933af1d31a528a65eed2d946bdb078___(
        __int64 a1)
{
  ULONG result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      return TemplateEventDescriptor(
               Microsoft_Windows_Immersive_ShellHandle,
               &AssociationLaunch_ServerInitialization_Stop);
  }
  return result;
}
