/*
 * XREFs of ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1803558F4
 * Callers:
 *     ??1CFolderShortcut@@AEAA@XZ @ 0x180352F9C (--1CFolderShortcut@@AEAA@XZ.c)
 *     ?InitNew@CFolderShortcut@@UEAAJXZ @ 0x180354670 (-InitNew@CFolderShortcut@@UEAAJXZ.c)
 *     ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1803546C0 (-InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_.c)
 *     ?Load@CFolderShortcut@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803547C0 (-Load@CFolderShortcut@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?Load@CFolderShortcut@@UEAAJPEAUIStream@@@Z @ 0x180354900 (-Load@CFolderShortcut@@UEAAJPEAUIStream@@@Z.c)
 *     ?Load@CFolderShortcut@@UEAAJPEBGK@Z @ 0x1803549C0 (-Load@CFolderShortcut@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Str_SetPtrW @ 0x180095480 (Str_SetPtrW.c)
 *     Pidl_Set @ 0x1800BA1AC (Pidl_Set.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ @ 0x180355978 (-_ClearTargetFolder@CFolderShortcut@@AEAAXXZ.c)
 */

void __fastcall CFolderShortcut::_ClearState(CFolderShortcut *this)
{
  __int64 v2; // rcx

  *((_DWORD *)this + 52) = 0;
  Pidl_Set((volatile __int64 *)this + 17, 0LL);
  Pidl_Set((volatile __int64 *)this + 18, 0LL);
  Pidl_Set((volatile __int64 *)this + 19, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 25, 0LL);
  CFolderShortcut::_ClearTargetFolder(this);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 22);
  v2 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
