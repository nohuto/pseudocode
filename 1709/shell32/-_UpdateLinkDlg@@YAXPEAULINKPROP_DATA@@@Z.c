/*
 * XREFs of ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x18018EFD8
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180402A40 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ILRemoveLastID @ 0x18002C420 (ILRemoveLastID.c)
 *     _ILIsParent @ 0x18002CB54 (_ILIsParent.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002D2BC (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     PathComposeWithArgs @ 0x1801EC070 (PathComposeWithArgs.c)
 *     SetLinkFlags @ 0x18020D934 (SetLinkFlags.c)
 *     ?_DisableAllChildren@@YAXPEAUHWND__@@@Z @ 0x1804022CC (-_DisableAllChildren@@YAXPEAUHWND__@@@Z.c)
 *     ?_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z @ 0x1804025A0 (-_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x180402F34 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 */

void __fastcall _UpdateLinkDlg(struct LINKPROP_DATA *a1)
{
  __int16 v2; // bx
  UINT v3; // r9d
  HWND v4; // rcx
  HWND DlgItem; // r14
  unsigned int v6; // edx
  WCHAR *LinkExtraData; // rax
  WCHAR *v8; // rbx
  int FeatureStateFromDescriptorW; // eax
  UINT v10; // edx
  HWND v11; // rax
  HWND v12; // rax
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  int v18; // eax
  UINT v19; // r9d
  bool v20; // zf
  DWORD v21; // edx
  UINT v22; // r9d
  const WCHAR *FileNameW; // rax
  HWND v24; // rcx
  HWND v25; // rax
  HWND v26; // rax
  HWND v27; // rbx
  signed int v28; // eax
  _DWORD *v29; // rax
  unsigned int i; // ecx
  signed int v31; // eax
  __int64 v32; // rax
  UINT v33; // r14d
  struct IBindCtx *v34; // r8
  HWND v35; // rbx
  __int64 v36; // rcx
  HWND v37; // rax
  ITEMIDLIST *v38; // rcx
  void *v39; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchValueBuf[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v42; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v43; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID Src; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v45[2]; // [rsp+50h] [rbp-B0h] BYREF
  SHFILEINFOW psfi; // [rsp+60h] [rbp-A0h] BYREF
  DWORD dwFileAttributes[148]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR pszStr2[16]; // [rsp+570h] [rbp+470h] BYREF
  WCHAR String[264]; // [rsp+590h] [rbp+490h] BYREF
  WCHAR pszPath[264]; // [rsp+7A0h] [rbp+6A0h] BYREF
  WCHAR Buffer[264]; // [rsp+9B0h] [rbp+8B0h] BYREF

  v2 = SetLinkFlags(*((_QWORD *)a1 + 1), 0LL, 0LL);
  *((_DWORD *)a1 + 18) = SetLinkFlags(*((_QWORD *)a1 + 1), 0LL, 0LL) & 0x2000;
  SHGetFileInfoW_0((LPCWSTR)a1 + 38, 0, &psfi, v3, 0x200u);
  SetDlgItemTextW(*((HWND *)a1 + 2), 102, psfi.szDisplayName);
  if ( (v2 & 0x1000) != 0 )
  {
    v4 = (HWND)*((_QWORD *)a1 + 2);
    pcchValueBuf[0] = 260;
    DlgItem = GetDlgItem(v4, 13059);
    _DisableAllChildren(*((HWND *)a1 + 2));
    _UpdateLinkIcon(a1, 0LL);
    LinkExtraData = (WCHAR *)_GetLinkExtraData(*((struct IShellLinkW **)a1 + 1), v6);
    v8 = LinkExtraData;
    if ( !LinkExtraData
      || (FeatureStateFromDescriptorW = MsiQueryFeatureStateFromDescriptorW(LinkExtraData + 134),
          v10 = 4234,
          FeatureStateFromDescriptorW != 1) )
    {
      v10 = 4233;
    }
    LoadStringW(g_hinst, v10, Buffer, 260);
    SetWindowTextW(DlgItem, Buffer);
    EnableWindow(DlgItem, 1);
    if ( v8 )
    {
      if ( !MsiGetProductInfoW(v8 + 134, L"ProductName", Buffer, pcchValueBuf) )
      {
        v11 = GetDlgItem(*((HWND *)a1 + 2), 13058);
        SetWindowTextW(v11, Buffer);
      }
      LocalFree(v8);
    }
    v12 = GetDlgItem(*((HWND *)a1 + 2), 102);
    EnableWindow(v12, 1);
    v13 = GetDlgItem(*((HWND *)a1 + 2), 12290);
    EnableWindow(v13, 1);
    v14 = GetDlgItem(*((HWND *)a1 + 2), 13316);
    EnableWindow(v14, 1);
    v15 = GetDlgItem(*((HWND *)a1 + 2), 13320);
    EnableWindow(v15, 1);
    v16 = GetDlgItem(*((HWND *)a1 + 2), 13313);
    EnableWindow(v16, 1);
    v17 = GetDlgItem(*((HWND *)a1 + 2), 13154);
    EnableWindow(v17, 1);
    goto LABEL_24;
  }
  v18 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, int))(**((_QWORD **)a1 + 1) + 24LL))(
          *((_QWORD *)a1 + 1),
          pszPath,
          260LL,
          dwFileAttributes,
          4);
  v20 = v18 == 0;
  if ( v18 < 0 )
    v20 = (*(unsigned int (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, _DWORD))(**((_QWORD **)a1 + 1) + 24LL))(
            *((_QWORD *)a1 + 1),
            pszPath,
            260LL,
            dwFileAttributes,
            0) == 0;
  if ( !v20 )
  {
    v24 = (HWND)*((_QWORD *)a1 + 2);
    *((_DWORD *)a1 + 8) = 0;
    v25 = GetDlgItem(v24, 13058);
    EnableWindow(v25, 0);
    v26 = GetDlgItem(*((HWND *)a1 + 2), 12290);
    EnableWindow(v26, 0);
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
  v21 = dwFileAttributes[0];
  *((_DWORD *)a1 + 8) = 1;
  if ( !SHGetFileInfoW_0(pszPath, v21, &psfi, v19, 0x410u)
    && (unsigned int)SHExpandEnvironmentStringsW(pszPath, Buffer, 260LL)
    && lstrcmpW(pszPath, Buffer) )
  {
    SHGetFileInfoW_0(Buffer, dwFileAttributes[0], &psfi, v22, 0x410u);
  }
  SetDlgItemTextW(*((HWND *)a1 + 2), 13059, psfi.szTypeName);
  StringCchCopyW((char *)String, 260LL, (char *)pszPath);
  PathRemoveFileSpecW(String);
  FileNameW = PathFindFileNameW(String);
  SetDlgItemTextW(*((HWND *)a1 + 2), 13065, FileNameW);
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 80LL))(*((_QWORD *)a1 + 1), String, 260LL);
  PathComposeWithArgs(pszPath, String);
  GetDlgItemTextW(*((HWND *)a1 + 2), 13058, String, 260);
  if ( lstrcmpW(pszPath, String) )
LABEL_23:
    SetDlgItemTextW(*((HWND *)a1 + 2), 13058, pszPath);
LABEL_24:
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 64LL))(*((_QWORD *)a1 + 1), String, 260LL);
  v27 = (HWND)*((_QWORD *)a1 + 2);
  PathQuoteSpacesW(String);
  SetDlgItemTextW(v27, 12290, String);
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 48LL))(*((_QWORD *)a1 + 1), String, 260LL);
  SHLoadIndirectString(String, String, 0x104u, 0LL);
  SetDlgItemTextW(*((HWND *)a1 + 2), 13313, String);
  (*(void (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)a1 + 1) + 96LL))(*((_QWORD *)a1 + 1), &v43);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13316, 0x401u, v43, 0LL);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Bu, 0LL, 0LL);
  v28 = 4167;
  v42 = 4167;
  do
  {
    LoadStringW(g_hinst, v28, String, 260);
    SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x143u, 0LL, (LPARAM)String);
    v28 = v42 + 1;
    v42 = v28;
  }
  while ( v28 <= 4169 );
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)a1 + 1) + 112LL))(*((_QWORD *)a1 + 1), &v42);
  v29 = &unk_18058F4F0;
  for ( i = 0; i < 3; ++i )
  {
    if ( *v29 == v42 )
      break;
    ++v29;
  }
  v31 = 0;
  if ( i != 3 )
    v31 = i;
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Eu, v31, 0LL);
  _UpdateLinkIcon(a1, 0LL);
  if ( (int)IUnknown_GetClassID(*((_QWORD *)a1 + 1), v45) >= 0 )
  {
    v32 = *(_QWORD *)&CLSID_SymLink.Data1 - v45[0];
    if ( *(_QWORD *)&CLSID_SymLink.Data1 == v45[0] )
      v32 = *(_QWORD *)CLSID_SymLink.Data4 - v45[1];
    if ( !v32 )
    {
      _DisableAllChildren(*((HWND *)a1 + 2));
      v33 = 1033;
      if ( (*(int (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), &pv) >= 0 )
      {
        pcchValueBuf[0] = 0;
        _GetAttributesFromFolderAndIDList(0LL, (const ITEMIDLIST *)pv, v34, 0x20000000, pcchValueBuf);
        v33 = pcchValueBuf[0] != 0 ? 1033 : 1040;
        CoTaskMemFree(pv);
      }
      v35 = GetDlgItem(*((HWND *)a1 + 2), 13318);
      LoadStringW(g_hinst, v33, Buffer, 260);
      SetWindowTextW(v35, Buffer);
      EnableWindow(v35, 1);
    }
  }
  v36 = *((_QWORD *)a1 + 1);
  Src = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v36 + 32LL))(v36, &Src) >= 0 )
  {
    *(_QWORD *)pcchValueBuf = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)pcchValueBuf) >= 0
      && ILIsParent(*(char **)pcchValueBuf, Src, 1) )
    {
      v37 = GetDlgItem(*((HWND *)a1 + 2), 13318);
      EnableWindow(v37, 0);
    }
    v38 = *(ITEMIDLIST **)pcchValueBuf;
    *(_QWORD *)pcchValueBuf = 0LL;
    CoTaskMemFree(v38);
  }
  v39 = Src;
  Src = 0LL;
  CoTaskMemFree(v39);
}
