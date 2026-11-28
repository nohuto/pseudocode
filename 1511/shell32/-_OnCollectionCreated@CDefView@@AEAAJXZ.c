/*
 * XREFs of ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180088268
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180082B04 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180087344 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800825B0 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180085B80 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x180086DD8 (-_SetBusyState@CDefView@@AEAAJH@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x180088620 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180088BC8 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800D877C (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GIT_UnregisterProgress @ 0x180127F4C (GIT_UnregisterProgress.c)
 */

__int64 __fastcall CDefView::_OnCollectionCreated(CDefView *this)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // rbx
  int (*v5)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdi

  *((_DWORD *)this + 316) = 0;
  if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 152), 0LL) )
    CDefView::_OnContentsChanged(this, 0LL);
  CDefView::_SetBusyState(this, 0);
  GIT_UnregisterProgress(*((unsigned int *)this + 281), &TOID_FolderEnumeration, *((unsigned int *)this + 203));
  *((_DWORD *)this + 203) = 0;
  if ( (*((_DWORD *)this + 200) & 0x20000) == 0 )
  {
    v2 = *((_DWORD *)this + 164);
    *((_DWORD *)this + 219) = 0;
    CDefView::_SetUpMenus(this, v2);
    *((_DWORD *)this + 258) = 0;
    v3 = *((_QWORD *)this + 152);
    *((_DWORD *)this + 164) = v2;
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 320LL))(v3);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 152) + 328LL))(*((_QWORD *)this + 152));
    }
    CDefView::_FillDone(this);
    v4 = *((_QWORD *)this + 105);
    if ( v4 )
    {
      v5 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v4 + 24LL);
      if ( v5 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(*((CBaseShellFolderViewCB **)this + 105), 0x30u, 0LL, 0LL);
      else
        ((void (__fastcall *)(_QWORD, __int64, _QWORD))v5)(*((_QWORD *)this + 105), 48LL, 0LL);
    }
    if ( *((_DWORD *)this + 325) )
    {
      *((_DWORD *)this + 325) = 0;
      CDefView::_CreateNewCollection((__int64)this, 0x11u, 0, 6u);
    }
  }
  return 0LL;
}
