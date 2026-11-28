/*
 * XREFs of ?_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1803558C4
 * Callers:
 *     ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180353070 (-BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 *     ?ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180354AF0 (-ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_REL.c)
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z @ 0x180355720 (-_BindFolder@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x180354D0C (-SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolderShortcut::_CleanUpBindCtx(struct IUnknown *this, struct IBindCtx **a2)
{
  SHRemoveSkipBindCtx(*a2, this);
  ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->Release)(*a2);
  *a2 = 0LL;
  return 0LL;
}
