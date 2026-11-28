/*
 * XREFs of ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x1802585DC
 * Callers:
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18045E838 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18010A258 (-_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     ?_GetFolderType@CFSFolder@@IEAA?AU_GUID@@XZ @ 0x18010B2F0 (-_GetFolderType@CFSFolder@@IEAA-AU_GUID@@XZ.c)
 */

__int64 __fastcall CFSFolderViewCB::OnGetFolderType(const ITEMIDLIST ***this, __int64 a2, struct _GUID *a3)
{
  struct _GUID v5; // xmm6
  struct _GUID v7; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 22) )
  {
    CFSFolder::_GetFolderType(this[10], &v7);
    v5 = v7;
    *((_DWORD *)this + 22) = 1;
    CFSFolderViewCB::_CommitFolderType((CFSFolderViewCB *)this, &v7);
    *((struct _GUID *)this[10] + 36) = v5;
  }
  if ( a3 )
    *a3 = *((struct _GUID *)this[10] + 36);
  return 0LL;
}
