/*
 * XREFs of ?InitializeActivateParameterStrings@DesktopAppXExecuteCommandBase@@MEAAXPEAUIPropertyBag@@@Z @ 0x1802C4140
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1802DDF20 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 */

void __fastcall DesktopAppXExecuteCommandBase::InitializeActivateParameterStrings(
        DesktopAppXExecuteCommandBase *this,
        struct IPropertyBag *a2)
{
  LaunchExecuteCommandBase *v4; // rcx
  LaunchExecuteCommandBase *v5; // rcx
  bool v6; // bl
  LaunchExecuteCommandBase *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  (*(void (__fastcall **)(DesktopAppXExecuteCommandBase *))(*(_QWORD *)this + 16LL))(this);
  v6 = 0;
  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          v4,
          a2,
          L"AppUserModelID",
          0x82uLL,
          (DesktopAppXExecuteCommandBase *)((char *)this + 160)) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x47,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          v5,
          a2,
          L"PackageRelativeExecutable",
          0x104uLL,
          (DesktopAppXExecuteCommandBase *)((char *)this + 168)) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4B,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  if ( LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
         v7,
         a2,
         L"Parameters",
         0x104uLL,
         (DesktopAppXExecuteCommandBase *)((char *)this + 176)) )
  {
    v6 = *((_QWORD *)this + 22) != 0LL;
  }
  *((_BYTE *)this + 184) = v6;
}
