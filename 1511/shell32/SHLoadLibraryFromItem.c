/*
 * XREFs of SHLoadLibraryFromItem @ 0x1802782AC
 * Callers:
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x18026F428 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x180419904 (-Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z @ 0x180489FF0 (-_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804D0BE0 (-GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804D0CC0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D12E0 (-Invoke@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D13B0 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ @ 0x1804D1EC4 (-_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ.c)
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x1804DAC10 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804E20F4 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHLoadLibraryFromItem(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ShellLibrary,
               0LL,
               1u,
               &GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 a1,
                 a2);
    if ( Instance >= 0 )
      Instance = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))SecuritySet)(*(_QWORD *)SecuritySet, a3, a4);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
