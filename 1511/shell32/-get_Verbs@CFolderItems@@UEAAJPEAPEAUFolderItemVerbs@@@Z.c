/*
 * XREFs of ?get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x18053B190
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x180533924 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 *     ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053AC94 (-_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x18053B00C (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
 */

__int64 __fastcall CFolderItems::get_Verbs(CFolderItems *this, struct FolderItemVerbs **a2)
{
  const struct _GUID *v5; // rdx
  HDPA *v6; // rcx
  int v7; // esi
  __int64 v8; // rdx
  struct IContextMenu *v9; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v7 = CFolderItems::_SecurityCheck(this);
  if ( v7 >= 0 )
  {
    v7 = 1;
    if ( (int)CFolderItems::_GetUIObjectOf(v6, v5, (void **)&v9) >= 0 )
    {
      v7 = CFolderItemVerbs_Create(v9, a2);
      if ( v7 >= 0 )
      {
        v8 = *((_QWORD *)this + 10);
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
