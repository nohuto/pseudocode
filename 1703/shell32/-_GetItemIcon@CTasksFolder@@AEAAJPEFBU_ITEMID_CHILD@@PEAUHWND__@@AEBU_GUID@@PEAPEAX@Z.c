/*
 * XREFs of ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180316170
 * Callers:
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180184040 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetThumbnailHandler@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180315070 (-GetThumbnailHandler@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ILFindLastID @ 0x18004F590 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUTASKIDL@@@Z @ 0x180314AB8 (-GetDataFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFB.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180315E08 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18031607C (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 */

__int64 __fastcall CTasksFolder::_GetItemIcon(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  CTasksFolder *v8; // rcx
  int DataFromIDList; // ebx
  const struct _ITEMID_CHILD *v10; // r10
  LPCITEMIDLIST *p_ID; // r9
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-48h] BYREF
  LPITEMIDLIST ID; // [rsp+48h] [rbp-40h] BYREF

  DataFromIDList = CItemIDFactory<TASKIDL,587303731>::GetDataFromIDList((__int64)a2, (__int64)&pidl);
  if ( DataFromIDList >= 0 )
  {
    if ( LOBYTE(pidl[11].mkid.cb) )
    {
      DataFromIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(v8, v10, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( DataFromIDList >= 0 )
      {
        ID = ILFindLastID(pidl);
        p_ID = (LPCITEMIDLIST *)&ID;
LABEL_7:
        DataFromIDList = (*(__int64 (__fastcall **)(_QWORD, HWND, __int64, LPCITEMIDLIST *, const struct _GUID *, _QWORD, void **))(**((_QWORD **)this + 12) + 80LL))(
                           *((_QWORD *)this + 12),
                           a3,
                           1LL,
                           p_ID,
                           a4,
                           0LL,
                           a5);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    else
    {
      DataFromIDList = CTasksFolder::_GetAppPidl(
                         this,
                         (const struct _GUID *)((char *)&pidl[5].mkid.cb + 1),
                         (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( DataFromIDList >= 0 )
      {
        p_ID = &pidl;
        goto LABEL_7;
      }
    }
  }
  return (unsigned int)DataFromIDList;
}
