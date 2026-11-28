/*
 * XREFs of ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180214038
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18046C9E0 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ILIsParent @ 0x180093930 (ILIsParent.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILRemoveLastID @ 0x180111DD0 (ILRemoveLastID.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     PathComposeWithArgs @ 0x180245EB4 (PathComposeWithArgs.c)
 *     SetLinkFlags @ 0x18043314C (SetLinkFlags.c)
 *     ?_DisableAllChildren@@YAXPEAUHWND__@@@Z @ 0x18046C250 (-_DisableAllChildren@@YAXPEAUHWND__@@@Z.c)
 *     ?_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z @ 0x18046C510 (-_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x18046CF08 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 */

void __fastcall _UpdateLinkDlg(struct LINKPROP_DATA *a1)
{
  __int16 v2; // bx
  UINT v3; // r9d
  HWND v4; // rcx
  HWND DlgItem; // rdi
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
  _DWORD *v29; // r8
  int v30; // ecx
  __int64 v31; // rax
  UINT v32; // r15d
  struct IBindCtx *v33; // r8
  HWND v34; // rbx
  __int64 v35; // rdi
  HWND v36; // rax
  LPITEMIDLIST v37; // rcx
  ITEMIDLIST *v38; // rcx
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  LPITEMIDLIST pcchValueBuf; // [rsp+40h] [rbp-C8h] BYREF
  int v41; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v42; // [rsp+4Ch] [rbp-BCh] BYREF
  LPCITEMIDLIST pidl2; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v44[2]; // [rsp+58h] [rbp-B0h] BYREF
  SHFILEINFOW psfi; // [rsp+68h] [rbp-A0h] BYREF
  DWORD dwFileAttributes[148]; // [rsp+328h] [rbp+220h] BYREF
  WCHAR pszStr2[16]; // [rsp+578h] [rbp+470h] BYREF
  WCHAR String[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR pszPath[264]; // [rsp+7A8h] [rbp+6A0h] BYREF
  WCHAR Buffer[264]; // [rsp+9B8h] [rbp+8B0h] BYREF

  v2 = SetLinkFlags(*((_QWORD *)a1 + 1), 0LL, 0LL);
  *((_DWORD *)a1 + 18) = SetLinkFlags(*((_QWORD *)a1 + 1), 0LL, 0LL) & 0x2000;
  SHGetFileInfoW_0((LPCWSTR)a1 + 38, 0, &psfi, v3, 0x200u);
  SetDlgItemTextW(*((HWND *)a1 + 2), 102, psfi.szDisplayName);
  if ( (v2 & 0x1000) != 0 )
  {
    v4 = (HWND)*((_QWORD *)a1 + 2);
    LODWORD(pcchValueBuf) = 260;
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
      if ( !MsiGetProductInfoW(v8 + 134, L"ProductName", Buffer, (LPDWORD)&pcchValueBuf) )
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
    (*(void (__fastcall **)(_QWORD, LPITEMIDLIST *))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), &pcchValueBuf);
    if ( !pcchValueBuf )
      goto LABEL_24;
    SHGetNameAndFlagsW(pcchValueBuf, 0xC000u, pszPath, 260, 0LL);
    wcscpy(pszStr2, L"search-ms:");
    if ( !StrCmpNICW(pszPath, pszStr2, 10) )
      SHGetNameAndFlagsW(pcchValueBuf, 0x4000u, pszPath, 260, 0LL);
    ILRemoveLastID(pcchValueBuf);
    SHGetNameAndFlagsW(pcchValueBuf, 0, String, 260, 0LL);
    CoTaskMemFree(pcchValueBuf);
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
  (*(void (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)a1 + 1) + 96LL))(*((_QWORD *)a1 + 1), &v42);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13316, 0x401u, v42, 0LL);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Bu, 0LL, 0LL);
  v28 = 4167;
  v41 = 4167;
  do
  {
    LoadStringW(g_hinst, v28, String, 260);
    SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x143u, 0LL, (LPARAM)String);
    v28 = v41 + 1;
    v41 = v28;
  }
  while ( v28 <= 4169 );
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)a1 + 1) + 112LL))(*((_QWORD *)a1 + 1), &v41);
  v29 = &unk_18069BEE8;
  v30 = 0;
  do
  {
    if ( *v29 == v41 )
      break;
    ++v30;
    ++v29;
  }
  while ( (unsigned __int64)v30 < 3 );
  if ( v30 == 3 )
    v30 = 0;
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Eu, v30, 0LL);
  _UpdateLinkIcon(a1, 0LL);
  if ( (int)IUnknown_GetClassID(*((_QWORD *)a1 + 1), v44) >= 0 )
  {
    v31 = *(_QWORD *)&CLSID_SymLink.Data1 - v44[0];
    if ( *(_QWORD *)&CLSID_SymLink.Data1 == v44[0] )
      v31 = *(_QWORD *)CLSID_SymLink.Data4 - v44[1];
    if ( !v31 )
    {
      _DisableAllChildren(*((HWND *)a1 + 2));
      v32 = 1033;
      if ( (*(int (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), &pv) >= 0 )
      {
        LODWORD(pcchValueBuf) = 0;
        _GetAttributesFromFolderAndIDList(0LL, (const ITEMIDLIST *)pv, v33, 0x20000000, (unsigned int *)&pcchValueBuf);
        v32 = (_DWORD)pcchValueBuf != 0 ? 1033 : 1040;
        CoTaskMemFree(pv);
      }
      v34 = GetDlgItem(*((HWND *)a1 + 2), 13318);
      LoadStringW(g_hinst, v32, Buffer, 260);
      SetWindowTextW(v34, Buffer);
      EnableWindow(v34, 1);
    }
  }
  v35 = *((_QWORD *)a1 + 1);
  pidl2 = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v35 + 32LL))(v35, &pidl2) >= 0 )
  {
    pcchValueBuf = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &pcchValueBuf) >= 0
      && ILIsParent(pcchValueBuf, pidl2, 1) )
    {
      v36 = GetDlgItem(*((HWND *)a1 + 2), 13318);
      EnableWindow(v36, 0);
    }
    v37 = pcchValueBuf;
    pcchValueBuf = 0LL;
    CoTaskMemFree(v37);
  }
  v38 = (ITEMIDLIST *)pidl2;
  pidl2 = 0LL;
  CoTaskMemFree(v38);
}
