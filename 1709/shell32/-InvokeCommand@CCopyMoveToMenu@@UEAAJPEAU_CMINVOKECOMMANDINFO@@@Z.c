/*
 * XREFs of ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18042FD10
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002D2BC (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801AD248 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ILLoadFromStreamEx @ 0x180235A90 (ILLoadFromStreamEx.c)
 *     ILSaveToStream @ 0x180235BD0 (ILSaveToStream.c)
 *     SHBrowseForFolderW @ 0x1802492E0 (SHBrowseForFolderW.c)
 *     ?_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180430618 (-_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1804308CC (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x180430DC0 (-_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CCopyMoveToMenu::InvokeCommand(CCopyMoveToMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v4; // r8d
  int v5; // ecx
  __int64 v6; // rdx
  IStream *v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  IStream *v10; // rax
  ITEMIDLIST *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST *p_pidl; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v19; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  CCopyMoveToMenu *v21; // [rsp+58h] [rbp-A8h]
  char *v22; // [rsp+60h] [rbp-A0h]
  _browseinfoW bi; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[16]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v26[464]; // [rsp+2D0h] [rbp+1D0h] BYREF

  if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_18052DB70, (unsigned int *)&pidl) >= 0
    && (v5 = *((_DWORD *)this + 11), (_DWORD)pidl == v5)
    && (v6 = *((_QWORD *)this + 7)) != 0 )
  {
    hkey = 0LL;
    p_pidl = &pidl;
    v7 = 0LL;
    pidl = 0LL;
    v20 = v6;
    v21 = this;
    bi.ulFlags = 1392;
    bi.pidlRoot = 0LL;
    bi.pszDisplayName = 0LL;
    v19 = v5 != 0;
    v22 = (char *)this + 48;
    bi.hwndOwner = a2->hwnd;
    bi.lpszTitle = v26;
    bi.lpfn = (BFFCALLBACK)BrowseCallback;
    bi.lParam = (LPARAM)&p_pidl;
    *(_QWORD *)&bi.iImage = 0LL;
    CCopyMoveToMenu::_GenerateDialogTitle(this, v26, v4);
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer", 0, 3u, &hkey) )
    {
      v10 = SHOpenRegStream2W(hkey, L"CopyMoveTo", L"LastFolder", 2u);
      v7 = v10;
      if ( v10 )
        ILLoadFromStreamEx(v10, &pidl);
      _BFFSwitchToMyDocsIfPidlNotExist((struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    }
    IUnknown_EnableModeless(*((_QWORD *)this + 3), 0LL, v8, v9);
    v11 = SHBrowseForFolderW(&bi);
    IUnknown_EnableModeless(*((_QWORD *)this + 3), 1LL, v12, v13);
    if ( v11 )
      v14 = _PerformCopyMove(
              v11,
              a2->hwnd,
              *((_DWORD *)this + 11) == 0,
              *((struct IDataObject **)this + 7),
              *((struct IUnknown **)this + 3));
    else
      v14 = -2147467259;
    if ( v7 )
    {
      if ( !v14 && (int)SHGetNameAndFlagsW(v11, 0x8000u, pszPath, 0x104u, 0LL) >= 0 && !PathIsNetworkPathW(pszPath) )
      {
        ((void (__fastcall *)(IStream *, __int64, _QWORD, _BYTE *))v7->lpVtbl->Seek)(
          v7,
          _pfnDefaultDliFailureHook2,
          0LL,
          v24);
        ILSaveToStream(v7, v11);
      }
      ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
    }
    if ( hkey )
      RegCloseKey(hkey);
    CoTaskMemFree(v11);
    CoTaskMemFree(pidl);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v14;
}
