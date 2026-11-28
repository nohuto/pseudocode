/*
 * XREFs of ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x180480EA0
 * Callers:
 *     ?EnterFolder@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@@Z @ 0x180480E80 (-EnterFolder@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x180312F5C (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x18039AC78 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18039B6B4 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ @ 0x180480FB4 (-HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ.c)
 */

__int64 __fastcall CFolderAttribTreeWalker::FoundFile(
        CFilePropSheetPage **this,
        unsigned __int16 *a2,
        const struct TREEWALKERSTATS *a3,
        const struct _WIN32_FIND_DATAW *a4,
        unsigned __int64 a5)
{
  IUnknown *v9; // rcx
  int FolderContentsInfo; // edi
  struct CFolderContentsInfo *v11; // [rsp+20h] [rbp-38h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-30h] BYREF

  phwnd = 0LL;
  if ( (unsigned int)CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(this[2]) )
    return 2147500037LL;
  v9 = (IUnknown *)*((_QWORD *)this[2] + 70);
  if ( v9 )
    IUnknown_GetWindow(v9, &phwnd);
  if ( !phwnd )
    phwnd = GetParent(*((HWND *)this[2] + 2));
  FolderContentsInfo = 0;
  if ( (a4->dwFileAttributes & 0x10) != 0 )
  {
    *((_DWORD *)this[2] + 152) = 0;
    *((_DWORD *)this[2] + 151) = 0;
  }
  else
  {
    FolderContentsInfo = CFilePropSheetPage::GetFolderContentsInfo(this[2], &v11);
    if ( FolderContentsInfo >= 0 )
    {
      *((_DWORD *)this[2] + 152) = a5;
      *((_DWORD *)this[2] + 151) = HIDWORD(a5);
      CFolderContentsInfo::Release(v11);
    }
  }
  if ( !(unsigned int)CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(this[2], a2, phwnd, (int *)&v11) )
    return (unsigned int)-2147467259;
  return (unsigned int)FolderContentsInfo;
}
