/*
 * XREFs of ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x180378530
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     PathFindCLSIDExtension @ 0x180245F24 (PathFindCLSIDExtension.c)
 *     ?CreateFolderDesktopIni@@YAHPEBG@Z @ 0x180376528 (-CreateFolderDesktopIni@@YAHPEBG@Z.c)
 *     ?PathStripTrailingDots@@YAXPEAG@Z @ 0x180378388 (-PathStripTrailingDots@@YAXPEAG@Z.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x1803795E4 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::Save(CFolderShortcut *this, char *a2, unsigned int a3)
{
  int TargetIDList; // ebx
  struct IBindCtx *v7; // r8
  const ITEMIDLIST *v8; // rdx
  int v9; // esi
  unsigned __int64 v10; // rax
  BOOL v11; // r14d
  BOOL v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  TargetIDList = CFolderShortcut::_GetTargetIDList((CFolderShortcut *)((char *)this - 32), 0);
  ppidl = 0LL;
  if ( TargetIDList < 0 )
    goto LABEL_28;
  if ( SHGetSpecialFolderLocation(0LL, 1, &ppidl) >= 0 )
  {
    if ( ILIsEqual(*((LPCITEMIDLIST *)this + 14), ppidl) )
      TargetIDList = -2147024809;
    CoTaskMemFree(ppidl);
  }
  if ( TargetIDList >= 0
    && (v8 = (const ITEMIDLIST *)*((_QWORD *)this + 14),
        v13[0] = 0,
        _GetAttributesFromFolderAndIDList(0LL, v8, v7, 0x20000000, (unsigned int *)v13),
        v13[0]) )
  {
    v9 = StringCchCopyW((char *)pszPath, 260LL, a2);
    if ( v9 >= 0 )
    {
      if ( PathFindCLSIDExtension(pszPath) )
        PathRemoveExtensionW(pszPath);
      PathStripTrailingDots(pszPath);
      v10 = -1LL;
      do
        ++v10;
      while ( pszPath[v10] );
      if ( v10 > 0xF7 )
        v9 = -2147417803;
      if ( v9 >= 0 )
      {
        v11 = !PathIsDirectoryW(pszPath) && STORAGE_SHCreateDirectory(0LL, pszPath) == 0;
        CreateFolderDesktopIni(pszPath);
        v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, BOOL *))this + 18))(
               *((_QWORD *)this + 18),
               &GUID_0000010b_0000_0000_c000_000000000046,
               v13);
        if ( v9 < 0 )
          goto LABEL_26;
        if ( PathAppendW(pszPath, L"target.lnk") )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD))(**(_QWORD **)v13 + 48LL))(
                 *(_QWORD *)v13,
                 pszPath,
                 a3);
          PathRemoveFileSpecW(pszPath);
          if ( v9 >= 0 && a3 )
            g_pfn_Str_SetPtrW((LPWSTR *)this + 21, pszPath);
        }
        else
        {
          v9 = -2147024690;
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
        if ( v9 < 0 )
        {
LABEL_26:
          if ( v11 )
            RemoveDirectoryW(pszPath);
        }
      }
    }
  }
  else
  {
LABEL_28:
    v9 = StringCchCopyW((char *)pszPath, 260LL, a2);
    if ( v9 >= 0 )
    {
      PathRenameExtensionW(pszPath, L".lnk");
      v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, BOOL *))this + 18))(
             *((_QWORD *)this + 18),
             &GUID_0000010b_0000_0000_c000_000000000046,
             v13);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD))(**(_QWORD **)v13 + 48LL))(*(_QWORD *)v13, pszPath, a3);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
      }
    }
  }
  return (unsigned int)v9;
}
