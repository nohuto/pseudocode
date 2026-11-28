/*
 * XREFs of FileSystem_AddPages @ 0x180354B40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     HIDA_ILClone @ 0x18027FBC4 (HIDA_ILClone.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x1802C77EC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18033C070 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x1803468CC (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180346968 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z @ 0x180353874 (-_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z.c)
 *     CFilePropSheetPage_Create @ 0x1803549BC (CFilePropSheetPage_Create.c)
 *     AddLinkPage @ 0x18046D2AC (AddLinkPage.c)
 *     DataObj_CopyHIDA @ 0x1804F7054 (DataObj_CopyHIDA.c)
 *     CreatePropertySheetPageW @ 0x180564658 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x180564764 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall FileSystem_AddPages(struct IDataObject *a1, WCHAR *a2, __int64 a3)
{
  int FolderContentsInfo; // ebx
  CFilePropSheetPage *v7; // rdi
  CFilePropSheetPage *v8; // rsi
  HGLOBAL *v9; // r15
  unsigned __int16 v10; // ax
  HPROPSHEETPAGE v11; // rax
  struct _PSP *v12; // r14
  const ITEMIDLIST *v13; // rax
  ITEMIDLIST *v14; // r14
  CFilePropSheetPage *v16[2]; // [rsp+20h] [rbp-69h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-59h] BYREF

  if ( _ShouldAddFilesystemPages(a1) )
  {
    v16[0] = 0LL;
    FolderContentsInfo = CFilePropSheetPage_Create(v16);
    if ( FolderContentsInfo >= 0 )
    {
      memset_0(&constPropSheetPagePointer.dwFlags, 0, 0x64uLL);
      v7 = v16[0];
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.dwSize = 104;
      constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)FilePrshtCallback;
      constPropSheetPagePointer.dwFlags = 128;
      constPropSheetPagePointer.lParam = (LPARAM)v16[0];
      FolderContentsInfo = CFilePropSheetPage::GetFolderContentsInfo(v16[0], v16);
      if ( FolderContentsInfo < 0 )
        goto LABEL_24;
      v8 = v16[0];
      v9 = (HGLOBAL *)((char *)v16[0] + 1152);
      FolderContentsInfo = DataObj_CopyHIDA(a1, (char *)v16[0] + 1152);
      if ( FolderContentsInfo >= 0 )
      {
        FolderContentsInfo = CFilePropSheetPage::InitCommonPrsht(v7);
        if ( FolderContentsInfo >= 0 )
        {
          if ( *((_DWORD *)v8 + 292) )
          {
            constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CFilePropSheetPage::s_MultiplePrshtDlgProc;
            v10 = 1042;
          }
          else
          {
            constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CFilePropSheetPage::s_SingleFilePrshtDlgProc;
            if ( *((_DWORD *)v7 + 453) )
            {
              if ( *((_DWORD *)v7 + 2) )
                v10 = 1098;
              else
                v10 = *((_DWORD *)v7 + 424) != 0 ? 1048 : 1044;
            }
            else
            {
              v10 = 1041;
            }
          }
          constPropSheetPagePointer.pszTemplate = (LPCWSTR)v10;
          v11 = CreatePropertySheetPageW(&constPropSheetPagePointer);
          v12 = v11;
          if ( v11 )
          {
            if ( ((unsigned int (__fastcall *)(HPROPSHEETPAGE, __int64))a2)(v11, a3) )
            {
              FolderContentsInfo = 0;
              if ( !*((_DWORD *)v8 + 292) )
              {
                v13 = HIDA_ILClone(*v9, 0);
                v14 = (ITEMIDLIST *)v13;
                if ( v13 )
                {
                  if ( (unsigned int)AddLinkPage(v13, a2) )
                    FolderContentsInfo = 2;
                  CoTaskMemFree(v14);
                }
              }
            }
            else
            {
              DestroyPropertySheetPage(v12);
            }
          }
          else
          {
            FolderContentsInfo = -2147024882;
          }
        }
      }
      CFolderContentsInfo::Release(v8);
      if ( FolderContentsInfo < 0 )
LABEL_24:
        CFilePropSheetPage::Release(v7);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)FolderContentsInfo;
}
