/*
 * XREFs of ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x18048DE38
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048D910 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     SHGetFileInfoW_0 @ 0x18008280C (SHGetFileInfoW_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 *     ILRemoveLastID @ 0x180101C00 (ILRemoveLastID.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     PathComposeWithArgs @ 0x1802A2714 (PathComposeWithArgs.c)
 *     SetLinkFlags @ 0x180451B58 (SetLinkFlags.c)
 *     ?_DisableAllChildren@@YAXPEAUHWND__@@@Z @ 0x18048D1A0 (-_DisableAllChildren@@YAXPEAUHWND__@@@Z.c)
 *     ?_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z @ 0x18048D468 (-_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x18048E678 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 */

void __fastcall _UpdateLinkDlg(struct LINKPROP_DATA *a1)
{
  __int16 v2; // bx
  UINT v3; // r9d
  HWND v4; // rcx
  HWND DlgItem; // r14
  __int64 LinkExtraData; // rax
  WCHAR *v7; // rbx
  int FeatureStateFromDescriptorW; // eax
  UINT v9; // edx
  HWND v10; // rax
  HWND v11; // rax
  HWND v12; // rax
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  int v17; // eax
  UINT v18; // r9d
  bool v19; // zf
  DWORD v20; // edx
  UINT v21; // r9d
  const WCHAR *FileNameW; // rax
  HWND v23; // rcx
  HWND v24; // rax
  HWND v25; // rax
  HWND v26; // rbx
  signed int v27; // eax
  _DWORD *v28; // r8
  int v29; // ecx
  __int64 v30; // rax
  UINT v31; // r14d
  struct IBindCtx *v32; // r8
  HWND v33; // rbx
  __int64 v34; // rcx
  HWND v35; // rax
  ITEMIDLIST *v36; // rcx
  ITEMIDLIST *v37; // rcx
  DWORD pcchValueBuf[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v39; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v40; // [rsp+3Ch] [rbp-C4h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v42[3]; // [rsp+48h] [rbp-B8h] BYREF
  SHFILEINFOW psfi; // [rsp+60h] [rbp-A0h] BYREF
  DWORD dwFileAttributes[148]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR pszStr2[16]; // [rsp+570h] [rbp+470h] BYREF
  WCHAR String[264]; // [rsp+590h] [rbp+490h] BYREF
  WCHAR pszPath[264]; // [rsp+7A0h] [rbp+6A0h] BYREF
  WCHAR Buffer[264]; // [rsp+9B0h] [rbp+8B0h] BYREF

  v2 = SetLinkFlags(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 1), 0, 0);
  *((_DWORD *)a1 + 18) = SetLinkFlags(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 1), 0, 0) & 0x2000;
  SHGetFileInfoW_0((LPCWSTR)a1 + 38, 0, &psfi, v3, 0x200u);
  SetDlgItemTextW(*((HWND *)a1 + 2), 102, psfi.szDisplayName);
  if ( (v2 & 0x1000) != 0 )
  {
    v4 = (HWND)*((_QWORD *)a1 + 2);
    pcchValueBuf[0] = 260;
    DlgItem = GetDlgItem(v4, 13059);
    _DisableAllChildren(*((HWND *)a1 + 2));
    _UpdateLinkIcon(a1, 0LL);
    LinkExtraData = _GetLinkExtraData(*((struct IShellLinkW **)a1 + 1));
    v7 = (WCHAR *)LinkExtraData;
    if ( !LinkExtraData
      || (FeatureStateFromDescriptorW = MsiQueryFeatureStateFromDescriptorW(LinkExtraData + 268),
          v9 = 4234,
          FeatureStateFromDescriptorW != 1) )
    {
      v9 = 4233;
    }
    LoadStringW(g_hinst, v9, Buffer, 260);
    SetWindowTextW(DlgItem, Buffer);
    EnableWindow(DlgItem, 1);
    if ( v7 )
    {
      if ( !MsiGetProductInfoW(v7 + 134, L"ProductName", Buffer, pcchValueBuf) )
      {
        v10 = GetDlgItem(*((HWND *)a1 + 2), 13058);
        SetWindowTextW(v10, Buffer);
      }
      LocalFree(v7);
    }
    v11 = GetDlgItem(*((HWND *)a1 + 2), 102);
    EnableWindow(v11, 1);
    v12 = GetDlgItem(*((HWND *)a1 + 2), 12290);
    EnableWindow(v12, 1);
    v13 = GetDlgItem(*((HWND *)a1 + 2), 13316);
    EnableWindow(v13, 1);
    v14 = GetDlgItem(*((HWND *)a1 + 2), 13320);
    EnableWindow(v14, 1);
    v15 = GetDlgItem(*((HWND *)a1 + 2), 13313);
    EnableWindow(v15, 1);
    v16 = GetDlgItem(*((HWND *)a1 + 2), 13154);
    EnableWindow(v16, 1);
    goto LABEL_24;
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, int))(**((_QWORD **)a1 + 1) + 24LL))(
          *((_QWORD *)a1 + 1),
          pszPath,
          260LL,
          dwFileAttributes,
          4);
  v19 = v17 == 0;
  if ( v17 < 0 )
    v19 = (*(unsigned int (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, _DWORD))(**((_QWORD **)a1 + 1) + 24LL))(
            *((_QWORD *)a1 + 1),
            pszPath,
            260LL,
            dwFileAttributes,
            0) == 0;
  if ( !v19 )
  {
    v23 = (HWND)*((_QWORD *)a1 + 2);
    *((_DWORD *)a1 + 8) = 0;
    v24 = GetDlgItem(v23, 13058);
    EnableWindow(v24, 0);
    v25 = GetDlgItem(*((HWND *)a1 + 2), 12290);
    EnableWindow(v25, 0);
    (*(void (__fastcall **)(_QWORD, DWORD *))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), pcchValueBuf);
    if ( !*(_QWORD *)pcchValueBuf )
      goto LABEL_24;
    SHGetNameAndFlagsW(*(LPCITEMIDLIST *)pcchValueBuf, 0xC000u, pszPath, 0x104u, 0LL);
    wcscpy(pszStr2, L"search-ms:");
    if ( !StrCmpNICW(pszPath, pszStr2, 10) )
      SHGetNameAndFlagsW(*(LPCITEMIDLIST *)pcchValueBuf, 0x4000u, pszPath, 0x104u, 0LL);
    ILRemoveLastID(*(LPITEMIDLIST *)pcchValueBuf);
    SHGetNameAndFlagsW(*(LPCITEMIDLIST *)pcchValueBuf, 0, String, 0x104u, 0LL);
    CoTaskMemFree(*(LPVOID *)pcchValueBuf);
    SetDlgItemTextW(*((HWND *)a1 + 2), 13065, String);
    SetDlgItemTextW(*((HWND *)a1 + 2), 13059, pszPath);
    goto LABEL_23;
  }
  v20 = dwFileAttributes[0];
  *((_DWORD *)a1 + 8) = 1;
  if ( !SHGetFileInfoW_0(pszPath, v20, &psfi, v18, 0x410u)
    && (unsigned int)SHExpandEnvironmentStringsW(pszPath, Buffer, 260LL)
    && lstrcmpW(pszPath, Buffer) )
  {
    SHGetFileInfoW_0(Buffer, dwFileAttributes[0], &psfi, v21, 0x410u);
  }
  SetDlgItemTextW(*((HWND *)a1 + 2), 13059, psfi.szTypeName);
  StringCchCopyW((char *)String, 260LL, (char *)pszPath);
  PathRemoveFileSpecW(String);
  FileNameW = PathFindFileNameW(String);
  SetDlgItemTextW(*((HWND *)a1 + 2), 13065, FileNameW);
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 80LL))(*((_QWORD *)a1 + 1), String, 260LL);
  PathComposeWithArgs(pszPath, (char *)String);
  GetDlgItemTextW(*((HWND *)a1 + 2), 13058, String, 260);
  if ( lstrcmpW(pszPath, String) )
LABEL_23:
    SetDlgItemTextW(*((HWND *)a1 + 2), 13058, pszPath);
LABEL_24:
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 64LL))(*((_QWORD *)a1 + 1), String, 260LL);
  v26 = (HWND)*((_QWORD *)a1 + 2);
  PathQuoteSpacesW(String);
  SetDlgItemTextW(v26, 12290, String);
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 48LL))(*((_QWORD *)a1 + 1), String, 260LL);
  SHLoadIndirectString(String, String, 0x104u, 0LL);
  SetDlgItemTextW(*((HWND *)a1 + 2), 13313, String);
  (*(void (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)a1 + 1) + 96LL))(*((_QWORD *)a1 + 1), &v40);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13316, 0x401u, v40, 0LL);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Bu, 0LL, 0LL);
  v27 = 4167;
  v39 = 4167;
  do
  {
    LoadStringW(g_hinst, v27, String, 260);
    SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x143u, 0LL, (LPARAM)String);
    v27 = v39 + 1;
    v39 = v27;
  }
  while ( v27 <= 4169 );
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)a1 + 1) + 112LL))(*((_QWORD *)a1 + 1), &v39);
  v28 = &unk_180652338;
  v29 = 0;
  do
  {
    if ( *v28 == v39 )
      break;
    ++v29;
    ++v28;
  }
  while ( (unsigned __int64)v29 < 3 );
  if ( v29 == 3 )
    v29 = 0;
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Eu, v29, 0LL);
  _UpdateLinkIcon(a1, 0LL);
  if ( (int)IUnknown_GetClassID(*((_QWORD *)a1 + 1), v42) >= 0 )
  {
    v30 = *(_QWORD *)&CLSID_SymLink.Data1 - v42[0];
    if ( *(_QWORD *)&CLSID_SymLink.Data1 == v42[0] )
      v30 = *(_QWORD *)CLSID_SymLink.Data4 - v42[1];
    if ( !v30 )
    {
      _DisableAllChildren(*((HWND *)a1 + 2));
      v31 = 1033;
      if ( (*(int (__fastcall **)(_QWORD, DWORD *))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), pcchValueBuf) >= 0 )
      {
        v31 = (unsigned int)SHGetAttributesWithBindCtx(
                              0LL,
                              *(const struct _ITEMIDLIST_RELATIVE **)pcchValueBuf,
                              v32,
                              0x20000000) != 0
            ? 1033
            : 1040;
        CoTaskMemFree(*(LPVOID *)pcchValueBuf);
      }
      v33 = GetDlgItem(*((HWND *)a1 + 2), 13318);
      LoadStringW(g_hinst, v31, Buffer, 260);
      SetWindowTextW(v33, Buffer);
      EnableWindow(v33, 1);
    }
  }
  v34 = *((_QWORD *)a1 + 1);
  pidl2 = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v34 + 32LL))(v34, &pidl2) >= 0 )
  {
    *(_QWORD *)pcchValueBuf = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)pcchValueBuf) >= 0
      && ILIsParent(*(LPCITEMIDLIST *)pcchValueBuf, pidl2, 1) )
    {
      v35 = GetDlgItem(*((HWND *)a1 + 2), 13318);
      EnableWindow(v35, 0);
    }
    v36 = *(ITEMIDLIST **)pcchValueBuf;
    *(_QWORD *)pcchValueBuf = 0LL;
    CoTaskMemFree(v36);
  }
  v37 = (ITEMIDLIST *)pidl2;
  pidl2 = 0LL;
  CoTaskMemFree(v37);
}
