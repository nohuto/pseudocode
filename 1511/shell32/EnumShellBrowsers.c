/*
 * XREFs of EnumShellBrowsers @ 0x1800DA704
 * Callers:
 *     RefreshBrowserLayout @ 0x1800DD1F0 (RefreshBrowserLayout.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x18022F89C (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180245C64 (OpenFolderIfNotAlreadyOpen.c)
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x180285FDC (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x1804DE420 (-ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804E1740 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x1804E2710 (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_930edd20f66f4134ded0e4c4127cfbbc_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805058A0 (-Run@-$CTaskWrapper@V_lambda_930edd20f66f4134ded0e4c4127cfbbc_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_e55d63ea0198a13175804e9c6205fe58_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805058C0 (-Run@-$CTaskWrapper@V_lambda_e55d63ea0198a13175804e9c6205fe58_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall EnumShellBrowsers(__int64 (__fastcall *pObjectName)(LONGLONG, __int64), __int64 a2)
{
  HRESULT Instance; // esi
  char v6; // bl
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+18h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+20h] BYREF

  punk = 0LL;
  Instance = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85, (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    ppvOut = 0LL;
    Instance = IUnknown_QueryService(
                 punk,
                 (const GUID *const)&SID_DesktopShellWindows,
                 &GUID_00020404_0000_0000_c000_000000000046,
                 &ppvOut);
    if ( Instance >= 0 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(void *, __int64, VARIANTARG *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               1LL,
               &pvarg) )
        {
          break;
        }
        v6 = pObjectName(pvarg.llVal, a2);
        VariantClear(&pvarg);
      }
      while ( v6 );
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  if ( punk )
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return (unsigned int)Instance;
}
