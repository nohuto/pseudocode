/*
 * XREFs of ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18048D0A8
 * Callers:
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x1800F9070 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ?_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z @ 0x1800F933C (-_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z @ 0x180486CC0 (-SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z.c)
 *     ?get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180486E10 (-get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?get_Script@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180487240 (-get_Script@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x1804880F0 (-Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z @ 0x1804886F0 (-Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z.c)
 *     ?Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x1804887F0 (-Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x180488AE0 (-Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180488DE0 (-_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180488F70 (-get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180488FF0 (-get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Parent@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180489260 (-get_Parent@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x18048A490 (-BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 *     ?NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x18048B0B0 (-NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 *     ?Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z @ 0x18048C440 (-Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z.c)
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z @ 0x18048CB50 (-_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z.c)
 *     ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z @ 0x18048CD70 (-get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z @ 0x18048E840 (-get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?MakeSafeFor@@YAHPEAUIUnknown@@AEBU_GUID@@1KK@Z @ 0x18048CF40 (-MakeSafeFor@@YAHPEAUIUnknown@@AEBU_GUID@@1KK@Z.c)
 */

__int64 __fastcall MakeSafeForScripting(struct IUnknown **a1, const struct _GUID *a2, const struct _GUID *a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( !(unsigned int)MakeSafeFor(*a1, a2, a3) )
  {
    ((void (__fastcall *)(_QWORD))(*a1)->lpVtbl->Release)(*a1);
    *a1 = 0LL;
    return (unsigned int)-2147467259;
  }
  return v4;
}
