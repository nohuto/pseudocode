/*
 * XREFs of ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x18031E3D0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_OnUserProfileReset@@YAXXZ @ 0x18031E0D8 (-_OnUserProfileReset@@YAXXZ.c)
 *     ?s_RestoreKnownLibrary@CRestoreLibrariesExecute@@CAXAEBU_GUID@@PEAUIKnownFolder@@PEBG2@Z @ 0x18031E2D8 (-s_RestoreKnownLibrary@CRestoreLibrariesExecute@@CAXAEBU_GUID@@PEAUIKnownFolder@@PEBG2@Z.c)
 *     ?IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z @ 0x180466B90 (-IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z.c)
 */

__int64 __fastcall CRestoreLibrariesExecute::s_RestoreLibraries(__int64 a1)
{
  unsigned int i; // ebx
  __int64 v2; // rsi
  const WCHAR *ExtensionW; // rax
  char v4; // di
  int v5; // eax
  __int64 v6; // rcx
  struct IKnownFolder *v8; // [rsp+38h] [rbp-79h] BYREF
  LPCWSTR lpFileName; // [rsp+40h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-69h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-61h] BYREF
  LPCWSTR pszPath; // [rsp+58h] [rbp-59h] BYREF
  void *v13; // [rsp+60h] [rbp-51h] BYREF
  LPCVOID dwItem1; // [rsp+68h] [rbp-49h] BYREF
  __int64 v15; // [rsp+70h] [rbp-41h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp-39h] BYREF
  __int64 v17; // [rsp+80h] [rbp-31h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+88h] [rbp-29h] BYREF
  unsigned int v19; // [rsp+F8h] [rbp+47h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_UserLibrary_RestoreLibrariesThread_Start);
  if ( CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, const GUID *, __int64 *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           &FOLDERID_Libraries,
           &v15) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, LPCVOID *))(*(_QWORD *)v15 + 64LL))(v15, 0x8000LL, &dwItem1) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, LPVOID *, unsigned int *))(*(_QWORD *)ppv + 40LL))(ppv, &pv, &v19) >= 0 )
        {
          for ( i = 0; i < v19; ++i )
          {
            v2 = 16LL * i;
            if ( (*(int (__fastcall **)(LPVOID, char *, struct IKnownFolder **))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   (char *)pv + v2,
                   &v8) >= 0 )
            {
              if ( IsUnderKnownFolder(1, &FOLDERID_Libraries, v8)
                && ((int (__fastcall *)(struct IKnownFolder *, __int64, LPCWSTR *))v8->lpVtbl->GetPath)(
                     v8,
                     0x4000LL,
                     &lpFileName) >= 0 )
              {
                if ( ((int (__fastcall *)(struct IKnownFolder *, __int64, LPCWSTR *))v8->lpVtbl->GetPath)(
                       v8,
                       17408LL,
                       &pszPath) >= 0 )
                {
                  ExtensionW = PathFindExtensionW(pszPath);
                  if ( ExtensionW && !StrCmpICW(ExtensionW, L".library-ms") )
                  {
                    if ( !PathFileExistsW(lpFileName) )
                      goto LABEL_21;
                    v4 = 0;
                    if ( SHGetKnownFolderItem(
                           (const KNOWNFOLDERID *const)((char *)pv + v2),
                           KF_FLAG_DONT_VERIFY,
                           0LL,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &v13) >= 0 )
                    {
                      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v13 + 24LL))(
                             v13,
                             0LL,
                             &BHID_SFObject,
                             &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                             &v17);
                      if ( v5 < 0 )
                      {
                        if ( v5 == -2147024885 )
                        {
                          DeleteFileW(lpFileName);
                          v4 = 1;
                        }
                      }
                      else
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
                      }
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
                      if ( v4 )
LABEL_21:
                        CRestoreLibrariesExecute::s_RestoreKnownLibrary(
                          (KNOWNFOLDERID *)((char *)pv + v2),
                          v8,
                          (WCHAR *)lpFileName,
                          pszPath);
                    }
                  }
                  CoTaskMemFree((LPVOID)pszPath);
                }
                CoTaskMemFree((LPVOID)lpFileName);
              }
              ((void (__fastcall *)(struct IKnownFolder *))v8->lpVtbl->Release)(v8);
            }
          }
          CoTaskMemFree(pv);
        }
        CopyDefaultLibrariesFromGroupPolicy(0LL);
        SHChangeNotify(4096, 0, dwItem1, 0LL);
        CoTaskMemFree((LPVOID)dwItem1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  _OnUserProfileReset();
  if ( SHGetKnownFolderIDList(&FOLDERID_UsersLibraries, 0, 0LL, &ppidl) >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpIDList = ppidl;
    pExecInfo.fMask = 12;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(ppidl);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v6, &ShellTask_UserLibrary_RestoreLibrariesThread_Stop);
  return 0LL;
}
