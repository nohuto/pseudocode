/*
 * XREFs of ?InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x1802C1650
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1802DDF20 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 */

void __fastcall CAssociationLaunchExecuteCommand::InitializeActivateParameterStrings(
        CAssociationLaunchExecuteCommand *this,
        struct IPropertyBag *a2)
{
  LaunchExecuteCommandBase *v4; // rcx
  LaunchExecuteCommandBase *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          this,
          a2,
          L"ActivatableClassId",
          0x100uLL,
          (CAssociationLaunchExecuteCommand *)((char *)this + 168)) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8F,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          v4,
          a2,
          L"ExtensionId",
          0xAEuLL,
          (CAssociationLaunchExecuteCommand *)((char *)this + 176)) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x93,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
      (const char *)0x80070057LL);
  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          v5,
          a2,
          L"PackageId",
          0x80uLL,
          (CAssociationLaunchExecuteCommand *)((char *)this + 184)) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x97,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
}
