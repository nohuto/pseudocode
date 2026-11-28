/*
 * XREFs of ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B60B0
 * Callers:
 *     ?GetThumbnailHandler@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B4E40 (-GetThumbnailHandler@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803B4E60 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUTASKIDL@@@Z @ 0x1803B4810 (-GetDataFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFB.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803B5CF4 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803B5F9C (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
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
  LPITEMIDLIST ID; // rax
  __int64 v12; // rdi
  int v13; // eax
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-48h] BYREF
  LPITEMIDLIST v16; // [rsp+48h] [rbp-40h] BYREF

  DataFromIDList = CItemIDFactory<TASKIDL,587303731>::GetDataFromIDList((__int64)a2, (__int64)&pidl);
  if ( DataFromIDList >= 0 )
  {
    if ( LOBYTE(pidl[11].mkid.cb) )
    {
      DataFromIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(v8, v10, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( DataFromIDList >= 0 )
      {
        ID = ILFindLastID(pidl);
        v12 = *((_QWORD *)this + 12);
        v16 = ID;
        v13 = (*(__int64 (__fastcall **)(__int64, HWND, __int64, LPITEMIDLIST *, const struct _GUID *, _QWORD, void **))(*(_QWORD *)v12 + 80LL))(
                v12,
                a3,
                1LL,
                &v16,
                a4,
                0LL,
                a5);
LABEL_7:
        DataFromIDList = v13;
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
        v13 = (*(__int64 (__fastcall **)(_QWORD, HWND, __int64, LPCITEMIDLIST *, const struct _GUID *, _QWORD, void **))(**((_QWORD **)this + 12) + 80LL))(
                *((_QWORD *)this + 12),
                a3,
                1LL,
                &pidl,
                a4,
                0LL,
                a5);
        goto LABEL_7;
      }
    }
  }
  return (unsigned int)DataFromIDList;
}
