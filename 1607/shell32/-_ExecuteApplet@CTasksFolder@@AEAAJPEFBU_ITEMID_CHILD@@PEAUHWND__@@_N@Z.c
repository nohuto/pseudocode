/*
 * XREFs of ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z @ 0x1803AAECC
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803A99C0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ILFree @ 0x18005C1C0 (ILFree.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x18009664C (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x18026E560 (-ResultFromLastError@@YAJXZ.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18031EC88 (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x18031ECDC (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AB680 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 */

__int64 __fastcall CTasksFolder::_ExecuteApplet(HINSTANCE *this, const struct _ITEMID_CHILD *a2, HWND a3, char a4)
{
  int AppletIDListFromTaskIDList; // ebx
  char v8; // si
  unsigned int v9; // r8d
  void *v10; // rdi
  void *v11; // rcx
  void *pv; // [rsp+20h] [rbp-69h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+28h] [rbp-61h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-59h] BYREF

  AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList((CTasksFolder *)this, a2, &v14);
  if ( AppletIDListFromTaskIDList >= 0 )
  {
    if ( (unsigned int)CPL_GetPreferredView() )
    {
      v8 = 0;
      v9 = -1;
    }
    else
    {
      v8 = 1;
      v9 = 0;
    }
    AppletIDListFromTaskIDList = CPL_AdjustPidlForCategoryView(
                                   (const ITEMIDLIST *)v14,
                                   1,
                                   v9,
                                   (struct _ITEMIDLIST_RELATIVE **)&pv);
    if ( AppletIDListFromTaskIDList < 0 )
      goto LABEL_16;
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    v10 = pv;
    pExecInfo.lpIDList = pv;
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 68157452;
    pExecInfo.nShow = 1;
    pExecInfo.hwnd = a3;
    if ( a4 )
    {
      pExecInfo.hInstApp = this[7];
      pExecInfo.fMask = 202375180;
    }
    if ( ShellExecuteExW(&pExecInfo) )
      AppletIDListFromTaskIDList = 0;
    else
      AppletIDListFromTaskIDList = ResultFromLastError();
    if ( v8 )
    {
      ILFree(v10);
      if ( (int)CPL_AdjustPidlForCategoryView(
                  (const ITEMIDLIST *)v14,
                  1,
                  0xFFFFFFFF,
                  (struct _ITEMIDLIST_RELATIVE **)&pv) < 0 )
      {
LABEL_16:
        ILFree(v14);
        return (unsigned int)AppletIDListFromTaskIDList;
      }
      CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)pv);
      v11 = pv;
    }
    else
    {
      CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)v10);
      v11 = v10;
    }
    ILFree(v11);
    goto LABEL_16;
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
