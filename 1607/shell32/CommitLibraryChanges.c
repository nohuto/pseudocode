/*
 * XREFs of CommitLibraryChanges @ 0x1804E1DF0
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804E41F4 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x1804DC1E4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x1804E14E8 (-ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1804E1778 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 *     LibraryAddLocation @ 0x1804E2D10 (LibraryAddLocation.c)
 *     LibraryEnsureSaveLocation @ 0x1804E30B0 (LibraryEnsureSaveLocation.c)
 *     SetLibraryPinState @ 0x1804E32FC (SetLibraryPinState.c)
 */

__int64 __fastcall CommitLibraryChanges(IUnknown *punk, __int64 a2, IShellItem *a3)
{
  int Instance; // ebx
  __int64 v7; // rdx
  void **ppv; // [rsp+20h] [rbp-E0h]
  struct ILibraryDescription *v10; // [rsp+30h] [rbp-D0h] BYREF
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
                 (void **)&v10);
    if ( Instance < 0 )
      return (unsigned int)Instance;
    SetLibraryPinState(v10, 1LL);
  }
  else
  {
    ppv = (void **)&v10;
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *))(**(_QWORD **)(a2 + 24) + 24LL))(
                 *(_QWORD *)(a2 + 24),
                 0LL,
                 &BHID_SFObject,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
  }
  if ( Instance >= 0 )
  {
    phwnd = 0LL;
    IUnknown_GetWindow(punk, &phwnd);
    Instance = LibraryAddLocation(*(struct IShellItem **)(a2 + 24));
    if ( !Instance )
    {
      LibraryEnsureSaveLocation(v10);
      if ( punk && ((unsigned int (__fastcall *)(IUnknown *))punk->lpVtbl[2].AddRef)(punk) )
      {
        Instance = -2147023673;
LABEL_18:
        (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v10 + 16LL))(v10);
        return (unsigned int)Instance;
      }
      STORAGE_SHCreateShellItemArrayFromShellItem(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)fuStyle);
      Instance = CLibrarySaveOperation::SaveLibrary(
                   a2,
                   v7,
                   (struct IUnknown *)v10,
                   (unsigned int)(*(_DWORD *)(a2 + 20) != 0) + 1,
                   *(__int64 *)fuStyle,
                   0LL);
      if ( Instance >= 0 && !*(_DWORD *)(a2 + 20) )
        ForceBrowserLayout(v10, *(IUnknown **)(a2 + 24));
      SafeRelease<IShellItemArray>((__int64 *)fuStyle);
    }
    if ( (int)(Instance + 0x80000000) >= 0
      && Instance != -2147023673
      && (int)LoadCustomMessageForItem(
                (HINSTANCE)0x80000000LL,
                *(struct IShellItem **)(a2 + 24),
                0,
                0x8774u,
                (unsigned int)ppv,
                cText) >= 0 )
    {
      ShellMessageBoxW(g_hinst, phwnd, cText, (LPCWSTR)0x8772, 0);
    }
    goto LABEL_18;
  }
  return (unsigned int)Instance;
}
