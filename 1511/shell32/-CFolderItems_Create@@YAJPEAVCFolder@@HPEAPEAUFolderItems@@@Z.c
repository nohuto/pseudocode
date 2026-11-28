/*
 * XREFs of ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x18053A1D0
 * Callers:
 *     ?SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z @ 0x1805368E0 (-SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z.c)
 *     ?Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z @ 0x1805385A0 (-Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFolderItems@@QEAA@PEAVCFolder@@H@Z @ 0x18053A088 (--0CFolderItems@@QEAA@PEAVCFolder@@H@Z.c)
 *     ?Release@CFolderItems@@UEAAKXZ @ 0x18053A8B0 (-Release@CFolderItems@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItems_Create(struct CFolder *a1, int a2, struct FolderItems **ppv)
{
  unsigned int v6; // edi
  CFolderItems *v7; // rax
  CFolderItems *v8; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CFolderItems *)DirectUI::HAllocAndZero((DirectUI *)0x80);
  if ( v7 )
    v8 = CFolderItems::CFolderItems(v7, a1, a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_180626060, &GUID_744129e0_cbe5_11ce_8350_444553540000, (void **)ppv);
    CFolderItems::Release(v8);
  }
  return v6;
}
