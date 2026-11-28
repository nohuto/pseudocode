/*
 * XREFs of ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804E1740
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x1804E1A90 (-s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     EnumShellBrowsers @ 0x1800DA704 (EnumShellBrowsers.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180112070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1804DE038 (-CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x1804DE084 (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 *     CommitLibraryChanges @ 0x1804DEE60 (CommitLibraryChanges.c)
 *     CreateProgressDialog @ 0x1804DF07C (CreateProgressDialog.c)
 *     LaunchCFDForLibrary @ 0x1804DFC90 (LaunchCFDForLibrary.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1804E128C (-ContinueOnCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x1804E15F0 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     CLibraryLocationFileDialogEvent_CreateInstance @ 0x1804E1AF4 (CLibraryLocationFileDialogEvent_CreateInstance.c)
 *     INamedPropertyStore_GetBool @ 0x1804FBF38 (INamedPropertyStore_GetBool.c)
 */

void __fastcall CLibraryAddLocationTask::_LibraryAddLocation(
        CLibraryAddLocationTask *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const ITEMIDLIST *v7; // rcx
  int ProgressDialog; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  const ITEMIDLIST *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  struct CLibrarySaveOperation *v14; // [rsp+38h] [rbp-49h] BYREF
  void *ppv; // [rsp+40h] [rbp-41h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-39h] BYREF
  __int64 v17; // [rsp+50h] [rbp-31h] BYREF
  BOOL v18[2]; // [rsp+58h] [rbp-29h] BYREF
  int v19; // [rsp+60h] [rbp-21h] BYREF
  void *v20[10]; // [rsp+68h] [rbp-19h] BYREF

  wil::ActivityBase<1,35184372088832,5>::ContinueOnCurrentThread(
    (CLibraryAddLocationTask *)((char *)this + 40),
    (wil::ActivityThreadWatcher *)v20,
    a3,
    a4);
  v7 = (const ITEMIDLIST *)*((_QWORD *)this + 2);
  ProgressDialog = -2147418113;
  v14 = 0LL;
  if ( v7 )
  {
    ProgressDialog = SHCreateItemFromIDList(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( ProgressDialog < 0 )
      goto LABEL_29;
    ProgressDialog = CLibrarySaveOperation::CreateForExistingLibrary((IUnknown *)ppv, &v14);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  else
  {
    v10 = *((_QWORD *)this + 1);
    if ( !v10 )
      goto LABEL_29;
    ProgressDialog = CLibrarySaveOperation::CreateForNewLibrary(v10, v5, v6, (IUnknown **)&v14);
  }
  if ( ProgressDialog >= 0 )
  {
    ppv = 0LL;
    v11 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
    if ( v11 )
    {
      ProgressDialog = SHCreateItemFromIDList(v11, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    }
    else
    {
      ProgressDialog = CLibraryLocationFileDialogEvent_CreateInstance(*((_QWORD *)v14 + 3), v9, &punk);
      if ( ProgressDialog < 0 )
      {
LABEL_28:
        (*(void (__fastcall **)(struct CLibrarySaveOperation *))(*(_QWORD *)v14 + 16LL))(v14);
        goto LABEL_29;
      }
      ProgressDialog = LaunchCFDForLibrary(*(_QWORD *)this, *((_QWORD *)v14 + 3), (__int64)punk, (__int64)&ppv);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( ProgressDialog >= 0 )
    {
      ProgressDialog = CreateProgressDialog(0x8770u, 0x8777u, v12, (__int64)&punk);
      if ( ProgressDialog >= 0 )
      {
        ProgressDialog = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, _QWORD))punk->lpVtbl[1].QueryInterface)(
                           punk,
                           *(_QWORD *)this,
                           0LL,
                           32LL,
                           0LL);
        if ( ProgressDialog >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PerfTrack_LibraryLocation_AddedToLib_Start);
          v19 = 1;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, BOOL *))(**((_QWORD **)v14 + 3) + 24LL))(
                 *((_QWORD *)v14 + 3),
                 0LL,
                 &BHID_SFObject,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 v18) >= 0 )
          {
            if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)v18 + 96LL))(
                   *(_QWORD *)v18,
                   0LL,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v17) >= 0 )
            {
              INamedPropertyStore_GetBool(v17, v13, &v19);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18);
          }
          ProgressDialog = CommitLibraryChanges(punk, (__int64)v14, (__int64)ppv);
          if ( ProgressDialog >= 0 )
          {
            CLibraryAddLocationTask::_ExpandInNavigationPane(this, *((struct IShellItem **)v14 + 3));
            if ( !v19 )
              EnumShellBrowsers(
                (__int64 (__fastcall *)(LONGLONG, __int64))ResetViewSettingsCallback,
                *((_QWORD *)v14 + 3));
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PerfTrack_LibraryLocation_AddedToLib_Stop);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl[1].AddRef)(punk);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    goto LABEL_28;
  }
LABEL_29:
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)this + 40, ProgressDialog);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v20);
}
