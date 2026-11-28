/*
 * XREFs of ?get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x180506ED0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x180504A2C (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 *     ?_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180506C30 (-_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ @ 0x180506E3C (-_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::get_Verbs(CFolderItemsMultiLevel *this, struct FolderItemVerbs **a2)
{
  const struct _GUID *v5; // rdx
  HDPA *v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  struct IContextMenu *v9; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v7 = CFolderItemsMultiLevel::_SecurityCheck(this);
  if ( v7 >= 0 )
  {
    v7 = 1;
    if ( (int)CFolderItemsMultiLevel::_GetUIObjectOf(v6, v5, (void **)&v9) >= 0 )
    {
      v7 = CFolderItemVerbs_Create(v9, a2);
      if ( v7 >= 0 )
      {
        v8 = *((_QWORD *)this + 11);
        if ( v8 )
          IUnknown_SetSite((IUnknown *)*a2, *(IUnknown **)(v8 + 88));
        else
          v7 = -2147418113;
      }
      ((void (__fastcall *)(struct IContextMenu *))v9->lpVtbl->Release)(v9);
    }
  }
  return (unsigned int)v7;
}
