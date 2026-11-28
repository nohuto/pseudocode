/*
 * XREFs of ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18015260C
 * Callers:
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1801721B0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 * Callees:
 *     PathCleanupSpec @ 0x18008083C (PathCleanupSpec.c)
 *     IsLFNDriveW @ 0x180080980 (IsLFNDriveW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x18014CB10 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?CheckShortcutRename@@YAXPEBG0@Z @ 0x180152808 (-CheckShortcutRename@@YAXPEBG0@Z.c)
 *     ?_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180152A0C (-_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_I.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801A35A8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall RenameItemHelper(
        HWND hWnd,
        struct IUnknown *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        PCWSTR pszMore,
        unsigned __int16 *a6,
        unsigned int a7,
        enum FOLDER_ENUM_MODE a8,
        struct _ITEMID_CHILD **a9)
{
  int v11; // r14d
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  int v14; // eax
  LPWSTR ExtensionW; // rdi
  __int64 v17; // rdi
  HINSTANCE v18; // rax
  __int64 v19; // r8
  const WCHAR *lpString2; // rax
  HINSTANCE v21; // rax
  HMODULE v22; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItem *v23; // [rsp+48h] [rbp-B8h]
  IUnknown *punkSite; // [rsp+50h] [rbp-B0h]
  PCWSTR ppszExt; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszSpec[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR v28[264]; // [rsp+480h] [rbp+380h] BYREF

  v23 = a3;
  punkSite = a2;
  if ( a9 )
    *a9 = 0LL;
  v11 = -2147023673;
  memset_0(pszSpec, 0, 0x208uLL);
  memset_0(pszPathOut, 0, 0x20AuLL);
  PathCchCombine(pszPathOut, 0x104uLL, a4, pszMore);
  v12 = -1LL;
  do
    ++v12;
  while ( pszPathOut[v12] );
  v13 = 2 * v12 + 2;
  if ( v13 >= 0x20A )
    _report_rangecheckfailure(pszPathOut);
  *(WCHAR *)((char *)pszPathOut + v13) = 0;
  v22 = 0LL;
  StringCchCopyW((char *)pszSpec, 260LL, (char *)a6);
  v14 = PathCleanupSpec(a4, pszSpec);
  if ( v14 )
  {
    if ( hWnd )
    {
      if ( (v14 & 8) != 0 )
        v17 = 6268LL;
      else
        v17 = 4110LL - IsLFNDriveW(a4);
      v18 = Shell32Instance::get((Shell32Instance *)&v22);
      v19 = v17;
      goto LABEL_32;
    }
    goto LABEL_13;
  }
  StringCchCopyW((char *)pszSpec, 260LL, (char *)a6);
  PathRemoveBlanksW(pszSpec);
  if ( pszSpec[0] == 46 )
  {
    if ( PathCchFindExtension(pszSpec, 0x104uLL, &ppszExt) < 0 || ppszExt != pszSpec )
      goto LABEL_9;
  }
  else if ( pszSpec[0] )
  {
LABEL_9:
    ExtensionW = PathFindExtensionW(pszMore);
    if ( !*ExtensionW
      || (lpString2 = PathFindExtensionW(pszSpec), CompareStringW(0x7Fu, 1u, ExtensionW, -1, lpString2, -1) == 2)
      || PathIsDirectoryW(pszPathOut)
      || AssocQueryKeyW(0, ASSOCKEY_SHELLEXECCLASS, ExtensionW, 0LL, (HKEY *)&ppszExt) < 0
      || (RegCloseKey((HKEY)ppszExt), !hWnd)
      || (v21 = Shell32Instance::get((Shell32Instance *)&v22),
          ShellMessageBoxW(v21, hWnd, (LPCWSTR)0x1010, (LPCWSTR)0x1034, 0x34u) == 6) )
    {
      v11 = _PerformRename(hWnd, punkSite, v23, a6, a7, a8, a9);
      if ( v11 >= 0 )
      {
        PathCchCombine(v28, 0x103uLL, a4, pszSpec);
        CheckShortcutRename(pszPathOut, v28);
      }
      if ( v11 == -2147024894 && hWnd )
      {
        v18 = Shell32Instance::get((Shell32Instance *)&v22);
        v19 = 4132LL;
        goto LABEL_32;
      }
    }
    goto LABEL_13;
  }
  if ( hWnd )
  {
    v18 = Shell32Instance::get((Shell32Instance *)&v22);
    v19 = 4123LL;
LABEL_32:
    ShellMessageBoxW(v18, hWnd, (LPCWSTR)v19, (LPCWSTR)0x1034, 0x10u);
  }
LABEL_13:
  Shell32Instance::~Shell32Instance(&v22);
  return (unsigned int)v11;
}
