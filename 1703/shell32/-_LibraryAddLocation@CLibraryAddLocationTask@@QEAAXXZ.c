/*
 * XREFs of ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x180465238
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x180465560 (-s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800AD6F0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1802001A8 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180457834 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x180462214 (-CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x18046225C (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 *     CommitLibraryChanges @ 0x180462EE0 (CommitLibraryChanges.c)
 *     CreateProgressDialog @ 0x1804630D0 (CreateProgressDialog.c)
 *     LaunchCFDForLibrary @ 0x180463AD8 (LaunchCFDForLibrary.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x180465104 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     CLibraryLocationFileDialogEvent_CreateInstance @ 0x1804655B0 (CLibraryLocationFileDialogEvent_CreateInstance.c)
 *     INamedPropertyStore_GetBool @ 0x18047A564 (INamedPropertyStore_GetBool.c)
 *     EnumShellBrowsers @ 0x18047B5F8 (EnumShellBrowsers.c)
 */

void __fastcall CLibraryAddLocationTask::_LibraryAddLocation(CLibraryAddLocationTask *this)
{
  _DWORD *v1; // r8
  __int64 v3; // rdx
  __int64 v4; // r8
  int ProgressDialog; // ebx
  const ITEMIDLIST *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  const ITEMIDLIST *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct CLibrarySaveOperation *v14; // [rsp+38h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-31h] BYREF
  void *ppv; // [rsp+48h] [rbp-29h] BYREF
  __int64 v17; // [rsp+50h] [rbp-21h] BYREF
  __int64 v18; // [rsp+58h] [rbp-19h] BYREF
  int v19; // [rsp+60h] [rbp-11h] BYREF
  LPVOID v20[4]; // [rsp+68h] [rbp-9h] BYREF
  __int128 v21; // [rsp+88h] [rbp+17h] BYREF
  __int64 v22; // [rsp+98h] [rbp+27h]
  int v23; // [rsp+A0h] [rbp+2Fh]
  __int64 v24; // [rsp+A8h] [rbp+37h]

  v1 = (_DWORD *)*((_QWORD *)this + 11);
  if ( *v1 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v20,
      (CLibraryAddLocationTask *)((char *)this + 40),
      (const struct wil::details::StoredCallContextInfo *)(v1 + 10));
  }
  else
  {
    memset_0(v20, 0, sizeof(v20));
    v22 = 0LL;
    v23 = 0;
    v24 = 0LL;
    v21 = 0LL;
  }
  v14 = 0LL;
  ProgressDialog = -2147418113;
  v6 = (const ITEMIDLIST *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    ProgressDialog = SHCreateItemFromIDList(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( ProgressDialog < 0 )
      goto LABEL_32;
    ProgressDialog = CLibrarySaveOperation::CreateForExistingLibrary((IUnknown *)ppv, &v14);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  else
  {
    v8 = *((_QWORD *)this + 1);
    if ( !v8 )
      goto LABEL_32;
    ProgressDialog = CLibrarySaveOperation::CreateForNewLibrary(v8, v3, v4, (IUnknown **)&v14);
  }
  if ( ProgressDialog >= 0 )
  {
    ppv = 0LL;
    v9 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
    if ( v9 )
    {
      ProgressDialog = SHCreateItemFromIDList(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    }
    else
    {
      ProgressDialog = CLibraryLocationFileDialogEvent_CreateInstance(*((_QWORD *)v14 + 3), v7, &punk);
      if ( ProgressDialog < 0 )
      {
LABEL_31:
        (*(void (__fastcall **)(struct CLibrarySaveOperation *))(*(_QWORD *)v14 + 16LL))(v14);
        goto LABEL_32;
      }
      ProgressDialog = LaunchCFDForLibrary(
                         *(_QWORD *)this,
                         *((struct IShellItem **)v14 + 3),
                         (__int64)punk,
                         (__int64)&ppv);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( ProgressDialog >= 0 )
    {
      ProgressDialog = CreateProgressDialog(0x8770u, 0x8777u, v10, (__int64)&punk);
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
            TemplateEventDescriptor(v11, &PerfTrack_LibraryLocation_AddedToLib_Start);
          v19 = 1;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)v14 + 3) + 24LL))(
                 *((_QWORD *)v14 + 3),
                 0LL,
                 &BHID_SFObject,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 &v18) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v18 + 96LL))(
                   v18,
                   0LL,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v17) >= 0 )
            {
              INamedPropertyStore_GetBool(v17, v12, &v19);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          ProgressDialog = CommitLibraryChanges(punk, (__int64)v14, (__int64)ppv);
          if ( ProgressDialog >= 0 )
          {
            CLibraryAddLocationTask::_ExpandInNavigationPane(this, *((struct IShellItem **)v14 + 3));
            if ( !v19 )
              EnumShellBrowsers(ResetViewSettingsCallback, *((_QWORD *)v14 + 3));
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
            TemplateEventDescriptor(v13, &PerfTrack_LibraryLocation_AddedToLib_Stop);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl[1].AddRef)(punk);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    goto LABEL_31;
  }
LABEL_32:
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)this + 40,
    ProgressDialog);
  if ( v23 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v21);
  wil::details::StoredCallContextInfo::ClearMessage(v20);
}
