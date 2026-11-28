/*
 * XREFs of ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802C7F50
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18003ACB0 (-Release@-$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolic.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     LaunchDiskCleanup @ 0x180255934 (LaunchDiskCleanup.c)
 *     ?CreateDrivePropsFromItemArray@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x1802C692C (-CreateDrivePropsFromItemArray@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z.c)
 */

__int64 __fastcall CDrivesCleanUpCommand::Invoke(
        CDrivesCleanUpCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v3; // edi
  int v4; // eax
  struct CDriveProps *v5; // rbx
  int DriveNumberW; // eax
  __int64 v7; // rcx
  struct CDriveProps *v9; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( a2 )
  {
    v9 = 0LL;
    v4 = CreateDrivePropsFromItemArray(a2, &v9);
    v5 = v9;
    v3 = v4;
    if ( v4 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(struct CDriveProps *, WCHAR *, __int64))(*(_QWORD *)v9 + 48LL))(
             v9,
             pszPath,
             260LL);
      if ( v3 >= 0 )
      {
        DriveNumberW = PathGetDriveNumberW(pszPath);
        LaunchDiskCleanup(v7, DriveNumberW, 0);
      }
    }
    if ( v5 )
      CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::Release((volatile signed __int32 *)v5);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
