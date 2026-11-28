/*
 * XREFs of ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18036ABF8
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18036B3C0 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x18008280C (SHGetFileInfoW_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     PathIsShortcut @ 0x1802A282C (PathIsShortcut.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803A7704 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803A7F80 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180481618 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 */

__int64 __fastcall CEncryptFilePropSheetPage::InitSinglePrshtNoDlg(CEncryptFilePropSheetPage *this)
{
  DWORD *v2; // rsi
  HANDLE FirstFileW; // rax
  UINT v4; // r9d
  int v5; // eax
  __int64 v6; // xmm1_8
  CFilePropSheetPage *v7; // rcx
  SHFILEINFOW psfi; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+308h] [rbp+200h] BYREF
  WCHAR v11[264]; // [rsp+518h] [rbp+410h] BYREF
  WCHAR Buffer[264]; // [rsp+728h] [rbp+620h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  v2 = (DWORD *)((char *)this + 576);
  FirstFileW = FindFirstFileW((LPCWSTR)this + 12, (LPWIN32_FIND_DATAW)((char *)this + 576));
  if ( FirstFileW == (HANDLE)-1LL )
    memset_0((char *)this + 576, 0, 0x250uLL);
  else
    FindClose(FirstFileW);
  SHGetFileInfoW_0((LPCWSTR)this + 12, *v2, &psfi, v4, 0x200u);
  *((_DWORD *)this + 449) = 0;
  if ( *((_DWORD *)this + 2) )
  {
    LoadStringW(g_hinst, 0x107Du, Buffer, 260);
    StringCchCopyW((char *)pszPath, 260LL, (char *)this + 24);
    PathCchAddBackslash(pszPath, 0x104uLL);
    GetVolumeNameForVolumeMountPointW(pszPath, Buffer, 0x104u);
    if ( GetVolumeInformationW(Buffer, pszPath, 0x104u, 0LL, 0LL, 0LL, (LPWSTR)this + 850, 0x30u) )
    {
      if ( pszPath[0] )
        goto LABEL_9;
    }
    else
    {
      pszPath[0] = 0;
    }
    LoadStringW(g_hinst, 0x107Eu, pszPath, 260);
  }
LABEL_9:
  StringCchCopyW((char *)this + 1176, 260LL, (char *)psfi.szDisplayName);
  StringCchCopyW((char *)v11, 260LL, (char *)this + 24);
  PathRemoveFileSpecW(v11);
  if ( !*((_DWORD *)this + 424) )
  {
    CFilePropSheetPage::_SetInitialFileAttribs(this, *v2, *v2);
    v5 = *((_DWORD *)this + 460);
    v6 = *((_QWORD *)this + 229);
    *(_OWORD *)((char *)this + 1844) = *(_OWORD *)((char *)this + 1816);
    *(_QWORD *)((char *)this + 1860) = v6;
    *((_DWORD *)this + 467) = v5;
    CFilePropSheetPage::_UpdateSizeField(v7, (const struct _WIN32_FIND_DATAW *)((char *)this + 576));
    if ( (*(_BYTE *)v2 & 0x10) != 0 )
    {
      *((_DWORD *)this + 453) = 1;
    }
    else
    {
      if ( (unsigned int)PathIsShortcut((LPCWSTR)this + 12, *v2) )
        *((_DWORD *)this + 3) = 1;
      if ( (GetFileAttributesW((LPCWSTR)this + 12) & 0x1000) == 0 )
        CFilePropSheetPage::_UpdateOpensWithInfo(this);
    }
    StringCchCopyW((char *)v11, 260LL, (char *)this + 24);
    PathRemoveFileSpecW(v11);
  }
  return 1LL;
}
