/*
 * XREFs of ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18030EF14
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803026AC (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18030FF78 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x18002B3E0 (SHGetUIObjectFromFullPIDL.c)
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801ACDB0 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     PathIsShortcut @ 0x1801EC208 (PathIsShortcut.c)
 *     ?CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1802F7B70 (-CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1802F7FE8 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180302D6C (-SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x1803041D8 (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ @ 0x18030426C (-_HideMotw@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x18030FD34 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803105C0 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     SetDateTimeTextEx @ 0x180311758 (SetDateTimeTextEx.c)
 *     SetDlgItemTextWithToolTip @ 0x1803117E4 (SetDlgItemTextWithToolTip.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1803F72A0 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 *     SHBeginLabelEdit @ 0x18047AA70 (SHBeginLabelEdit.c)
 */

__int64 __fastcall CFilePropSheetPage::_InitSingleFilePrsht(CFilePropSheetPage *this)
{
  unsigned int *v2; // r14
  UINT v3; // r9d
  const unsigned __int16 *v4; // rsi
  const WCHAR *v5; // rcx
  const WCHAR *ExtensionW; // r15
  const WCHAR *v7; // rdx
  HICON ImageW; // rdi
  char *v9; // rcx
  HWND DlgItem; // rax
  WCHAR *szTypeName; // r8
  int v12; // edx
  const ITEMIDLIST *v13; // rdx
  HWND v14; // rax
  const ITEMIDLIST *v15; // rcx
  __int64 v16; // rdx
  HWND v17; // rcx
  int v18; // eax
  __int64 v19; // xmm1_8
  UINT v20; // r8d
  HWND v21; // rcx
  HWND v22; // rax
  HWND v23; // rax
  HWND v24; // rax
  HWND v25; // rax
  const WCHAR *v26; // rcx
  char *v27; // r8
  const struct _GUID *v28; // rcx
  const struct _GUID *v29; // r8
  ITEMIDLIST *v30; // rcx
  __int64 v31; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v36[4]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR v37[32]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR pszPath[264]; // [rsp+360h] [rbp+260h] BYREF
  WCHAR Buffer[264]; // [rsp+570h] [rbp+470h] BYREF
  WCHAR VolumeNameBuffer[264]; // [rsp+780h] [rbp+680h] BYREF
  WCHAR String[1024]; // [rsp+990h] [rbp+890h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  v2 = (unsigned int *)((char *)this + 64);
  SHGetFileInfoW_0(*((LPCWSTR *)this + 4), *((_DWORD *)this + 16), &psfi, v3, 0x728u);
  v4 = &pszStart;
  v5 = &pszStart;
  if ( *((_QWORD *)this + 3) )
    v5 = (const WCHAR *)*((_QWORD *)this + 3);
  ExtensionW = PathFindExtensionW(v5);
  if ( StrCmpICW(ExtensionW, L".ani") )
    goto LABEL_10;
  v7 = &pszStart;
  if ( *((_QWORD *)this + 3) )
    v7 = (const WCHAR *)*((_QWORD *)this + 3);
  ImageW = (HICON)LoadImageW(0LL, v7, 1u, 0, 0, 0x10u);
  if ( !ImageW )
  {
LABEL_10:
    ImageW = psfi.hIcon;
  }
  else
  {
    if ( psfi.hIcon )
      DestroyIcon(psfi.hIcon);
    psfi.hIcon = ImageW;
  }
  ReplaceDlgIcon(*((HWND *)this + 2), 13057, (WPARAM)ImageW);
  *((_DWORD *)this + 321) = 0;
  if ( *((_DWORD *)this + 2) )
  {
    LoadStringW(g_hinst, 0x107Du, Buffer, 260);
    SetDlgItemTextW(*((HWND *)this + 2), 13059, Buffer);
    v9 = (char *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v9 = (char *)*((_QWORD *)this + 3);
    if ( (int)_GetVolumeNameForVolumeMountPoint(v9, Buffer) < 0
      || !GetVolumeInformationW(Buffer, VolumeNameBuffer, 0x105u, 0LL, 0LL, 0LL, (LPWSTR)this + 594, 0x30u) )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 2), 14425);
      EnableWindow(DlgItem, 0);
      LoadStringW(g_hinst, 0x107Eu, VolumeNameBuffer, 261);
    }
    szTypeName = VolumeNameBuffer;
    v12 = 14423;
  }
  else
  {
    if ( *ExtensionW )
    {
      LoadStringW(g_hinst, 0x8019u, v37, 32);
      StringCchPrintfW(pszPath, 260LL, v37, psfi.szTypeName, ExtensionW);
      szTypeName = pszPath;
    }
    else
    {
      szTypeName = psfi.szTypeName;
    }
    v12 = 13059;
  }
  SetDlgItemTextW(*((HWND *)this + 2), v12, szTypeName);
  StringCchCopyW((char *)this + 664, 260LL, (char *)psfi.szDisplayName);
  SetDlgItemTextW(*((HWND *)this + 2), 13156, psfi.szDisplayName);
  v13 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
  if ( v13
    && SHBindToFolderIDListParentEx(0LL, v13, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
  {
    v14 = GetDlgItem(*((HWND *)this + 2), 13156);
    SHBeginLabelEdit((IShellFolder *)ppv, ppidlLast, v14, 0);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( *((_DWORD *)this + 296) )
  {
    v15 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
    if ( v15
      && (int)SHGetUIObjectFromFullPIDL(v15, 0LL, (__int64)&GUID_000214f9_0000_0000_c000_000000000046, &ppidlLast) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPCITEMIDLIST, char *))(*(_QWORD *)&ppidlLast->mkid.cb + 32LL))(
             ppidlLast,
             (char *)this + 1432) >= 0
        && (unsigned int)SetPidlToWindow(*((HWND *)this + 2), v16, *((const ITEMIDLIST **)this + 179)) )
      {
        *((_DWORD *)this + 360) = 0;
      }
      if ( (*(int (__fastcall **)(LPCITEMIDLIST, WCHAR *, __int64))(*(_QWORD *)&ppidlLast->mkid.cb + 48LL))(
             ppidlLast,
             String,
             1024LL) >= 0 )
        SetDlgItemTextW(*((HWND *)this + 2), 14144, String);
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
    }
    SetDateTimeTextEx(*((HWND *)this + 2), 13072, (FILETIME *)((char *)this + 68));
  }
  else
  {
    CFilePropSheetPage::_SetInitialFileAttribs(this, *v2, *v2);
    if ( (*(_BYTE *)v2 & 0x10) != 0 )
    {
      v17 = (HWND)*((_QWORD *)this + 2);
      *((_DWORD *)this + 326) = 2;
      SendDlgItemMessageW(v17, 13075, 0xF4u, 6uLL, 0LL);
    }
    v18 = *((_DWORD *)this + 332);
    v19 = *((_QWORD *)this + 165);
    v20 = *((_DWORD *)this + 326);
    v21 = (HWND)*((_QWORD *)this + 2);
    *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
    *(_QWORD *)((char *)this + 1348) = v19;
    *((_DWORD *)this + 339) = v18;
    CheckDlgButton(v21, 13075, v20);
    CheckDlgButton(*((HWND *)this + 2), 13076, *((_DWORD *)this + 327));
    if ( *((_DWORD *)this + 353) )
    {
      v22 = GetDlgItem(*((HWND *)this + 2), 13156);
      EnableWindow(v22, 0);
    }
    if ( (*(_BYTE *)v2 & 4) != 0 )
    {
      v23 = GetDlgItem(*((HWND *)this + 2), 13076);
      EnableWindow(v23, 0);
    }
    if ( *((_BYTE *)this + 42) )
    {
      v24 = GetDlgItem(*((HWND *)this + 2), 13077);
      DestroyWindow(v24);
    }
    else if ( !*((_DWORD *)this + 2) )
    {
      v25 = GetDlgItem(*((HWND *)this + 2), 13154);
      DestroyWindow(v25);
      CheckDlgButton(*((HWND *)this + 2), 13077, *((_DWORD *)this + 328));
    }
    CFilePropSheetPage::_UpdateSizeField(this, (const struct _WIN32_FIND_DATAW *)((char *)this + 64));
    if ( (*(_BYTE *)v2 & 0x10) == 0 )
    {
      v26 = &pszStart;
      if ( *((_QWORD *)this + 3) )
        v26 = (const WCHAR *)*((_QWORD *)this + 3);
      if ( (unsigned int)PathIsShortcut(v26, *v2) )
        *((_DWORD *)this + 3) = 1;
      CFilePropSheetPage::_UpdateOpensWithInfo(this);
    }
    v27 = (char *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v27 = (char *)*((_QWORD *)this + 3);
    StringCchCopyW((char *)pszPath, 260LL, v27);
    PathRemoveFileSpecW(pszPath);
    SetDlgItemTextWithToolTip(*((HWND *)this + 2));
    *((_BYTE *)this + 1328) = 0;
    if ( !(unsigned int)SHWindowsPolicy(&POLID_HideZoneInfoOnProperties) )
    {
      if ( *((_QWORD *)this + 3) )
        v4 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      if ( (int)CoCreateInstanceAndLoadFromFile(v28, v4, v29, (void **)this + 181) >= 0
        && (*(int (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 181) + 24LL))(*((_QWORD *)this + 181), v36) >= 0 )
      {
        *((_BYTE *)this + 1328) = 1;
      }
    }
    if ( !*((_BYTE *)this + 1328) )
      CFilePropSheetPage::_HideMotw((HWND *)this);
    if ( *((_DWORD *)this + 331) )
    {
      v30 = 0LL;
      ppidlLast = 0LL;
      if ( *((_QWORD *)this + 4) )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&ppidlLast,
          0LL);
        GetSourceEnterpriseId(*((LPCITEMIDLIST *)this + 4), (unsigned __int16 **)&ppidlLast);
        if ( !ppidlLast )
          return 1LL;
        if ( (int)EdpCheckAccess(ppidlLast, 0LL, v36) >= 0 && v36[0] == 2 )
        {
          v31 = *((_QWORD *)this + 161);
          *((_BYTE *)this + 40) = 0;
          *(_DWORD *)(v31 + 660) = 0;
        }
        v30 = (ITEMIDLIST *)ppidlLast;
      }
      if ( v30 )
        CoTaskMemFree(v30);
    }
  }
  return 1LL;
}
