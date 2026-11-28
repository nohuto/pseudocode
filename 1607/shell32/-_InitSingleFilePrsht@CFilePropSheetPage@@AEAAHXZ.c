/*
 * XREFs of ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A69A0
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18039A800 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A7958 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x18008280C (SHGetFileInfoW_0.c)
 *     SHGetUIObjectFromFullPIDL @ 0x18008F58C (SHGetUIObjectFromFullPIDL.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     SHBeginLabelEdit @ 0x180186D10 (SHBeginLabelEdit.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18026E52C (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     PathIsShortcut @ 0x1802A282C (PathIsShortcut.c)
 *     ?CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180383E90 (-CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18039AE98 (-SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x18039C2DC (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ @ 0x18039C374 (-_HideMotw@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803A7704 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803A7F80 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     SetDateTimeTextEx @ 0x1803A90C4 (SetDateTimeTextEx.c)
 *     SetDlgItemTextWithToolTip @ 0x1803A9154 (SetDlgItemTextWithToolTip.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180481618 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::_InitSingleFilePrsht(CFilePropSheetPage *this)
{
  unsigned int *v2; // rsi
  UINT v3; // r9d
  const WCHAR *ExtensionW; // r15
  HICON hIcon; // rdi
  HWND DlgItem; // rax
  WCHAR *szTypeName; // r8
  int v8; // edx
  const ITEMIDLIST *v9; // rcx
  HWND v10; // rax
  const ITEMIDLIST *v11; // rcx
  __int64 v12; // rdx
  HWND v13; // rcx
  int v14; // eax
  __int64 v15; // xmm1_8
  UINT v16; // r8d
  HWND v17; // rcx
  HWND v18; // rax
  HWND v19; // rax
  HWND v20; // rax
  HWND v21; // rax
  const struct _GUID *v22; // rcx
  __int64 v23; // rcx
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v28[32]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR pszPath[264]; // [rsp+350h] [rbp+250h] BYREF
  WCHAR Buffer[264]; // [rsp+560h] [rbp+460h] BYREF
  WCHAR VolumeNameBuffer[264]; // [rsp+770h] [rbp+670h] BYREF
  WCHAR String[1024]; // [rsp+980h] [rbp+880h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  v2 = (unsigned int *)((char *)this + 576);
  SHGetFileInfoW_0(*((LPCWSTR *)this + 68), *((_DWORD *)this + 144), &psfi, v3, 0x728u);
  ExtensionW = PathFindExtensionW((LPCWSTR)this + 12);
  if ( StrCmpICW(ExtensionW, L".ani") || (hIcon = (HICON)LoadImageW(0LL, (LPCWSTR)this + 12, 1u, 0, 0, 0x10u)) == 0LL )
  {
    hIcon = psfi.hIcon;
  }
  else
  {
    if ( psfi.hIcon )
      DestroyIcon(psfi.hIcon);
    psfi.hIcon = hIcon;
  }
  ReplaceDlgIcon(*((HWND *)this + 2), 13057, (WPARAM)hIcon);
  *((_DWORD *)this + 449) = 0;
  if ( *((_DWORD *)this + 2) )
  {
    LoadStringW(g_hinst, 0x107Du, Buffer, 260);
    SetDlgItemTextW(*((HWND *)this + 2), 13059, Buffer);
    if ( (int)_GetVolumeNameForVolumeMountPoint((char *)this + 24, Buffer) < 0
      || !GetVolumeInformationW(Buffer, VolumeNameBuffer, 0x105u, 0LL, 0LL, 0LL, (LPWSTR)this + 850, 0x30u) )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 2), 14425);
      EnableWindow(DlgItem, 0);
      LoadStringW(g_hinst, 0x107Eu, VolumeNameBuffer, 261);
    }
    szTypeName = VolumeNameBuffer;
    v8 = 14423;
  }
  else
  {
    if ( *ExtensionW )
    {
      LoadStringW(g_hinst, 0x8019u, v28, 32);
      StringCchPrintfW(pszPath, 260LL, v28, psfi.szTypeName, ExtensionW);
      szTypeName = pszPath;
    }
    else
    {
      szTypeName = psfi.szTypeName;
    }
    v8 = 13059;
  }
  SetDlgItemTextW(*((HWND *)this + 2), v8, szTypeName);
  StringCchCopyW((char *)this + 1176, 260LL, (char *)psfi.szDisplayName);
  SetDlgItemTextW(*((HWND *)this + 2), 13156, psfi.szDisplayName);
  v9 = (const ITEMIDLIST *)*((_QWORD *)this + 68);
  if ( v9 && SHBindToParent(v9, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
  {
    v10 = GetDlgItem(*((HWND *)this + 2), 13156);
    SHBeginLabelEdit((IShellFolder *)ppv, ppidlLast, v10, 0, 0);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( *((_DWORD *)this + 424) )
  {
    v11 = (const ITEMIDLIST *)*((_QWORD *)this + 68);
    if ( v11
      && (int)SHGetUIObjectFromFullPIDL(v11, 0LL, (__int64)&GUID_000214f9_0000_0000_c000_000000000046, &ppidlLast) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPCITEMIDLIST, char *))(*(_QWORD *)&ppidlLast->mkid.cb + 32LL))(
             ppidlLast,
             (char *)this + 2456) >= 0
        && (unsigned int)SetPidlToWindow(*((HWND *)this + 2), v12, *((const ITEMIDLIST **)this + 307)) )
      {
        *((_DWORD *)this + 616) = 0;
      }
      if ( (*(int (__fastcall **)(LPCITEMIDLIST, WCHAR *, __int64))(*(_QWORD *)&ppidlLast->mkid.cb + 48LL))(
             ppidlLast,
             String,
             1024LL) >= 0 )
        SetDlgItemTextW(*((HWND *)this + 2), 14144, String);
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
    }
    SetDateTimeTextEx(*((HWND *)this + 2), 13072, (FILETIME *)((char *)this + 580));
  }
  else
  {
    CFilePropSheetPage::_SetInitialFileAttribs(this, *v2, *v2);
    if ( (*(_BYTE *)v2 & 0x10) != 0 )
    {
      v13 = (HWND)*((_QWORD *)this + 2);
      *((_DWORD *)this + 454) = 2;
      SendDlgItemMessageW(v13, 13075, 0xF4u, 6uLL, 0LL);
    }
    v14 = *((_DWORD *)this + 460);
    v15 = *((_QWORD *)this + 229);
    v16 = *((_DWORD *)this + 454);
    v17 = (HWND)*((_QWORD *)this + 2);
    *(_OWORD *)((char *)this + 1844) = *(_OWORD *)((char *)this + 1816);
    *(_QWORD *)((char *)this + 1860) = v15;
    *((_DWORD *)this + 467) = v14;
    CheckDlgButton(v17, 13075, v16);
    CheckDlgButton(*((HWND *)this + 2), 13076, *((_DWORD *)this + 455));
    if ( *((_DWORD *)this + 608) )
    {
      v18 = GetDlgItem(*((HWND *)this + 2), 13156);
      EnableWindow(v18, 0);
    }
    if ( (*(_BYTE *)v2 & 4) != 0 )
    {
      v19 = GetDlgItem(*((HWND *)this + 2), 13076);
      EnableWindow(v19, 0);
    }
    if ( *((_BYTE *)this + 554) )
    {
      v20 = GetDlgItem(*((HWND *)this + 2), 13077);
      DestroyWindow(v20);
    }
    else if ( !*((_DWORD *)this + 2) )
    {
      v21 = GetDlgItem(*((HWND *)this + 2), 13154);
      DestroyWindow(v21);
      CheckDlgButton(*((HWND *)this + 2), 13077, *((_DWORD *)this + 456));
    }
    CFilePropSheetPage::_UpdateSizeField(this, (const struct _WIN32_FIND_DATAW *)((char *)this + 576));
    if ( (*(_BYTE *)v2 & 0x10) == 0 )
    {
      if ( (unsigned int)PathIsShortcut((LPCWSTR)this + 12, *v2) )
        *((_DWORD *)this + 3) = 1;
      CFilePropSheetPage::_UpdateOpensWithInfo(this);
    }
    StringCchCopyW((char *)pszPath, 260LL, (char *)this + 24);
    PathRemoveFileSpecW(pszPath);
    SetDlgItemTextWithToolTip(*((HWND *)this + 2));
    *((_BYTE *)this + 1840) = 0;
    if ( !(unsigned int)SHWindowsPolicy(&POLID_HideZoneInfoOnProperties)
      && (int)CoCreateInstanceAndLoadFromFile(
                v22,
                (const unsigned __int16 *)this + 12,
                &GUID_cd45f185_1b21_48e2_967b_ead743a8914e,
                (void **)this + 309) >= 0
      && (*(int (__fastcall **)(_QWORD, LPCITEMIDLIST *))(**((_QWORD **)this + 309) + 24LL))(
           *((_QWORD *)this + 309),
           &ppidlLast) >= 0 )
    {
      *((_BYTE *)this + 1840) = 1;
    }
    if ( !*((_BYTE *)this + 1840) )
      CFilePropSheetPage::_HideMotw((HWND *)this);
    if ( *((_DWORD *)this + 459) && (unsigned int)SHWindowsPolicy(&POLID_DenyUserDecryption) )
    {
      v23 = *((_QWORD *)this + 225);
      *((_BYTE *)this + 552) = 0;
      *(_DWORD *)(v23 + 1172) = 0;
    }
  }
  return 1LL;
}
