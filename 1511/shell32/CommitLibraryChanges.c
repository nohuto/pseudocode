/*
 * XREFs of CommitLibraryChanges @ 0x1804DEE60
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804E1740 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x1804DE420 (-ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1804DE6A4 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 *     LibraryAddLocation @ 0x1804DFFE4 (LibraryAddLocation.c)
 *     LibraryEnsureSaveLocation @ 0x1804E03E4 (LibraryEnsureSaveLocation.c)
 *     SetLibraryPinState @ 0x1804E067C (SetLibraryPinState.c)
 *     LoadCustomMessageForItem @ 0x1804FF238 (LoadCustomMessageForItem.c)
 */

__int64 __fastcall CommitLibraryChanges(IUnknown *punk, __int64 a2, __int64 a3)
{
  int Instance; // esi
  __int64 v7; // rdx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-D0h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-C8h] BYREF
  UINT fuStyle[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR cText[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( *(_DWORD *)(a2 + 20) )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_LibraryDescription,
                 0LL,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 (void **)SecuritySet);
    if ( Instance < 0 )
      return (unsigned int)Instance;
    SetLibraryPinState(*(_QWORD *)SecuritySet, 1LL);
  }
  else
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, BOOL *))(**(_QWORD **)(a2 + 24) + 24LL))(
                 *(_QWORD *)(a2 + 24),
                 0LL,
                 &BHID_SFObject,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 SecuritySet);
  }
  if ( Instance >= 0 )
  {
    phwnd = 0LL;
    IUnknown_GetWindow(punk, &phwnd);
    Instance = LibraryAddLocation(*(struct IShellItem **)(a2 + 24));
    if ( !Instance )
    {
      LibraryEnsureSaveLocation(*(_QWORD *)SecuritySet);
      if ( punk && ((unsigned int (__fastcall *)(IUnknown *))punk->lpVtbl[2].AddRef)(punk) )
      {
        Instance = -2147023673;
LABEL_18:
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        return (unsigned int)Instance;
      }
      STORAGE_SHCreateShellItemArrayFromShellItem(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, fuStyle);
      Instance = CLibrarySaveOperation::SaveLibrary(
                   a2,
                   v7,
                   *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet,
                   (unsigned int)(*(_DWORD *)(a2 + 20) != 0) + 1,
                   *(__int64 *)fuStyle,
                   0LL);
      if ( Instance >= 0 && !*(_DWORD *)(a2 + 20) )
        ForceBrowserLayout(*(struct ILibraryDescription **)SecuritySet, *(IUnknown **)(a2 + 24));
      SafeRelease<IShellItemArray>((__int64 *)fuStyle);
    }
    if ( (int)(Instance + 0x80000000) >= 0
      && Instance != -2147023673
      && (int)LoadCustomMessageForItem(0x80000000LL, *(_QWORD *)(a2 + 24), 0LL, 34676LL) >= 0 )
    {
      ShellMessageBoxW(g_hinst, phwnd, cText, (LPCWSTR)0x8772, 0, cText);
    }
    goto LABEL_18;
  }
  return (unsigned int)Instance;
}
