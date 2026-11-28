/*
 * XREFs of ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x180533924
 * Callers:
 *     ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x180534800 (-Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 *     ?get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x1805360E0 (-get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 *     ?get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x18053B190 (-get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFolderItemVerbs@@QEAA@PEAUIContextMenu@@@Z @ 0x1805335A4 (--0CFolderItemVerbs@@QEAA@PEAUIContextMenu@@@Z.c)
 *     ?Init@CFolderItemVerbs@@QEAAHXZ @ 0x1805340F4 (-Init@CFolderItemVerbs@@QEAAHXZ.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x180534780 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItemVerbs_Create(struct IContextMenu *a1, struct FolderItemVerbs **ppv)
{
  unsigned int v4; // edi
  CFolderItemVerbs *v5; // rax
  CFolderItemVerbs *v6; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = (CFolderItemVerbs *)DirectUI::HAllocAndZero((DirectUI *)0x68);
  if ( v5 )
    v6 = CFolderItemVerbs::CFolderItemVerbs(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    if ( (unsigned int)CFolderItemVerbs::Init(v6) )
      v4 = QISearch(v6, &stru_180625E40, &GUID_1f8352c0_50b0_11cf_960c_0080c7f4ee85, (void **)ppv);
    CFolderItemVerbs::Release(v6);
  }
  return v4;
}
