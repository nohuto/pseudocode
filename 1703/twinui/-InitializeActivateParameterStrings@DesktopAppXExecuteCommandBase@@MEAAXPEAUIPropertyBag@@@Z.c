/*
 * XREFs of ?InitializeActivateParameterStrings@DesktopAppXExecuteCommandBase@@MEAAXPEAUIPropertyBag@@@Z @ 0x1801BBF10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1801D7960 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 */

void __fastcall DesktopAppXExecuteCommandBase::InitializeActivateParameterStrings(
        DesktopAppXExecuteCommandBase *this,
        IPropertyBag *propertyBag)
{
  LaunchExecuteCommandBase *v4; // rcx
  LaunchExecuteCommandBase *v5; // rcx
  bool v6; // bl
  LaunchExecuteCommandBase *v7; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]

  ((void (__fastcall *)(DesktopAppXExecuteCommandBase *))this->InitializeTypeSpecificStrings)(this);
  v6 = 0;
  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          v4,
          propertyBag,
          L"AppUserModelID",
          0x82uLL,
          &this->m_appUserModelId) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147024809);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0xC7u,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      -2147024809);
    __debugbreak();
  }
  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          v5,
          propertyBag,
          L"PackageRelativeExecutable",
          0x104uLL,
          &this->m_packageRelativeExecutable) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147024809);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0xCBu,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      -2147024809);
    __debugbreak();
  }
  if ( LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
         v7,
         propertyBag,
         L"Parameters",
         0x104uLL,
         &this->m_parameterTemplate) )
  {
    v6 = this->m_parameterTemplate.hstr_ != 0LL;
  }
  this->m_useParameterTemplate = v6;
}
