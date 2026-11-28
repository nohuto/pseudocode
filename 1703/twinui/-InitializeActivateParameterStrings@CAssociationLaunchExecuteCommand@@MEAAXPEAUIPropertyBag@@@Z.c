/*
 * XREFs of ?InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x1801B9210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1801D7960 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 */

void __fastcall CAssociationLaunchExecuteCommand::InitializeActivateParameterStrings(
        CAssociationLaunchExecuteCommand *this,
        IPropertyBag *propertyBag)
{
  LaunchExecuteCommandBase *v4; // rcx
  LaunchExecuteCommandBase *v5; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          this,
          propertyBag,
          L"ActivatableClassId",
          0x100uLL,
          &this->m_activatableClassId) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147024809);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x96u,
      "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
      -2147024809);
    __debugbreak();
  }
  LaunchExecuteCommandBase::TryReadStringWithSizeLimit(v4, propertyBag, L"ExtensionId", 0xAEuLL, &this->m_extensionId);
  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(v5, propertyBag, L"PackageId", 0x80uLL, &this->m_packageId) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147024809);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x9Du,
      "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
      -2147024809);
    __debugbreak();
  }
}
