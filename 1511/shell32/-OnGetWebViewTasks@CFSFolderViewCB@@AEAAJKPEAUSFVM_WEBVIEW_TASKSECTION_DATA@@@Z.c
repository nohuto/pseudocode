/*
 * XREFs of ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180452F44
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x1800575C0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x180057704 (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x18013CFF0 (LegacyEnumSpecialTasksByType.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     EnumCommonTasks @ 0x180277CB0 (EnumCommonTasks.c)
 *     GetDataIndexFromFolderType @ 0x180277F60 (GetDataIndexFromFolderType.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804A326C (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 */

__int64 __fastcall CFSFolderViewCB::OnGetWebViewTasks(
        CFSFolderViewCB *this,
        __int64 a2,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  int DataIndexFromFolderType; // ebx
  __int64 v6; // rax
  __int64 v7; // rdi
  int v9[4]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  if ( !*((_DWORD *)this + 22) )
    CFSFolderViewCB::OnGetFolderType((CFSFolder **)this, a2, 0LL);
  DataIndexFromFolderType = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)(*((_QWORD *)this + 10) + 312LL)
                                                                      + 104LL))(
                              *((_QWORD *)this + 10) + 312LL,
                              &v11);
  if ( DataIndexFromFolderType >= 0 )
  {
    if ( v11 )
    {
      return (unsigned int)EnumCDBurnTasks(*((HWND *)this + 7), *((struct IUnknown **)this + 5), a3);
    }
    else
    {
      v6 = *((_QWORD *)this + 10);
      v9[0] = 0;
      v10 = *(_OWORD *)(v6 + 576);
      DataIndexFromFolderType = GetDataIndexFromFolderType((_QWORD **)&off_18069B090, 6, &v10, v9);
      if ( DataIndexFromFolderType >= 0 )
      {
        v7 = 2LL * v9[0];
        DataIndexFromFolderType = LegacyEnumSpecialTasksByType(
                                    *((_DWORD *)&(&off_18069B090)[2 * v9[0]] + 2),
                                    (void **)a3);
        if ( DataIndexFromFolderType >= 0 )
        {
          DataIndexFromFolderType = EnumCommonTasks(*((struct IUnknown **)this + 5), (void **)a3 + 1);
          if ( DataIndexFromFolderType < 0 )
            SafeRelease<IShellFolder3>((__int64 *)a3);
        }
        *((_DWORD *)a3 + 4) = *((_DWORD *)&(&off_18069B090)[v7] + 3);
      }
    }
  }
  return (unsigned int)DataIndexFromFolderType;
}
