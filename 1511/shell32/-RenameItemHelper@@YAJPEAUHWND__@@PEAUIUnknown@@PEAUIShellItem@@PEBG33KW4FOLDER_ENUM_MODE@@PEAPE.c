/*
 * XREFs of ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180280AD8
 * Callers:
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x180423460 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathCleanupSpec @ 0x1800CD85C (PathCleanupSpec.c)
 *     IsLFNDriveW @ 0x1800CD9A0 (IsLFNDriveW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801661B8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802409A8 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180243A08 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?CheckShortcutRename@@YAXPEBG0@Z @ 0x18028044C (-CheckShortcutRename@@YAXPEBG0@Z.c)
 *     ?IsEmptyFileName@@YAHPEBGI@Z @ 0x180280834 (-IsEmptyFileName@@YAHPEBGI@Z.c)
 *     ?_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18028170C (-_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_I.c)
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
  __int64 v15; // rdi
  HINSTANCE v16; // rax
  __int64 v17; // r8
  const WCHAR *ExtensionW; // rdi
  const WCHAR *lpString2; // rax
  HINSTANCE v20; // rax
  HMODULE v22; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v23; // [rsp+48h] [rbp-B8h]
  struct IShellItem *v24; // [rsp+50h] [rbp-B0h]
  HKEY phkeyOut; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszSpec; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v27[526]; // [rsp+62h] [rbp-9Eh] BYREF
  WCHAR pszPathOut; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v29[526]; // [rsp+272h] [rbp+172h] BYREF
  WCHAR v30[264]; // [rsp+480h] [rbp+380h] BYREF

  v24 = a3;
  v23 = a2;
  if ( a9 )
    *a9 = 0LL;
  pszSpec = 0;
  v11 = -2147023673;
  memset_0(v27, 0, 0x206uLL);
  pszPathOut = 0;
  memset_0(v29, 0, 0x208uLL);
  PathCchCombine(&pszPathOut, 0x104uLL, a4, pszMore);
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)&v29[2 * v12 - 2] );
  v13 = 2 * v12 + 2;
  if ( v13 >= 0x20A )
    _report_rangecheckfailure();
  *(_WORD *)&v29[v13 - 2] = 0;
  v22 = 0LL;
  StringCchCopyW((char *)&pszSpec, 260LL, (char *)a6);
  v14 = PathCleanupSpec(a4, &pszSpec);
  if ( !v14 )
  {
    StringCchCopyW((char *)&pszSpec, 260LL, (char *)a6);
    PathRemoveBlanksW(&pszSpec);
    if ( (unsigned int)IsEmptyFileName(&pszSpec) )
    {
      if ( !hWnd )
        goto LABEL_27;
      v16 = Shell32Instance::get((Shell32Instance *)&v22);
      v17 = 4123LL;
    }
    else
    {
      ExtensionW = PathFindExtensionW(pszMore);
      if ( *ExtensionW )
      {
        lpString2 = PathFindExtensionW(&pszSpec);
        if ( CompareStringW(0x7Fu, 1u, ExtensionW, -1, lpString2, -1) != 2
          && !PathIsDirectoryW(&pszPathOut)
          && AssocQueryKeyW(0, ASSOCKEY_SHELLEXECCLASS, ExtensionW, 0LL, &phkeyOut) >= 0 )
        {
          RegCloseKey(phkeyOut);
          if ( hWnd )
          {
            v20 = Shell32Instance::get((Shell32Instance *)&v22);
            if ( ShellMessageBoxW(v20, hWnd, (LPCWSTR)0x1010, (LPCWSTR)0x1034, 0x34u) != 6 )
              goto LABEL_27;
          }
        }
      }
      v11 = _PerformRename(hWnd, v23, v24, a6, a7, a8, a9);
      if ( v11 >= 0 )
      {
        PathCchCombine(v30, 0x103uLL, a4, &pszSpec);
        CheckShortcutRename(&pszPathOut, v30);
      }
      if ( v11 != -2147024894 || !hWnd )
        goto LABEL_27;
      v16 = Shell32Instance::get((Shell32Instance *)&v22);
      v17 = 4132LL;
    }
LABEL_26:
    ShellMessageBoxW(v16, hWnd, (LPCWSTR)v17, (LPCWSTR)0x1034, 0x10u);
    goto LABEL_27;
  }
  if ( hWnd )
  {
    if ( (v14 & 8) != 0 )
      v15 = 6268LL;
    else
      v15 = 4110LL - IsLFNDriveW(a4);
    v16 = Shell32Instance::get((Shell32Instance *)&v22);
    v17 = v15;
    goto LABEL_26;
  }
LABEL_27:
  Shell32Instance::~Shell32Instance(&v22);
  return (unsigned int)v11;
}
