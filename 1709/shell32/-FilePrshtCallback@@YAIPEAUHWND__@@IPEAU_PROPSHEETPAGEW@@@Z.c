/*
 * XREFs of ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1802F7F90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x180264098 (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x180302AF4 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180302B60 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

__int64 __fastcall FilePrshtCallback(HWND a1, int a2, struct _PROPSHEETPAGEW *a3)
{
  CFilePropSheetPage *lParam; // rbx
  CFolderContentsInfo *v5; // rcx
  struct CFolderContentsInfo *v7; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    lParam = (CFilePropSheetPage *)a3->lParam;
    if ( lParam )
    {
      if ( (int)CFilePropSheetPage::GetFolderContentsInfo((CFilePropSheetPage *)a3->lParam, &v7) >= 0 )
      {
        v5 = v7;
        *((_DWORD *)v7 + 2) = 0;
        CFolderContentsInfo::Release(v5);
      }
      CFilePropSheetPage::Release(lParam);
      a3->lParam = 0LL;
    }
  }
  return 1LL;
}
