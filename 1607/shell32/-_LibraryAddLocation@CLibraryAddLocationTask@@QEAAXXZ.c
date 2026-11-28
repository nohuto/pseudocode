/*
 * XREFs of ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804E41F4
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x1804E44E0 (-s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     EnumShellBrowsers @ 0x1800910A0 (EnumShellBrowsers.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804D63A0 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1804E1124 (-CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x1804E1170 (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 *     CommitLibraryChanges @ 0x1804E1DF0 (CommitLibraryChanges.c)
 *     CreateProgressDialog @ 0x1804E1FE8 (CreateProgressDialog.c)
 *     LaunchCFDForLibrary @ 0x1804E2A40 (LaunchCFDForLibrary.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1804E3D44 (-ContinueOnCurrentThread@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x1804E40B4 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     CLibraryLocationFileDialogEvent_CreateInstance @ 0x1804E4538 (CLibraryLocationFileDialogEvent_CreateInstance.c)
 *     INamedPropertyStore_GetBool @ 0x1804F7AB0 (INamedPropertyStore_GetBool.c)
 */

void __fastcall CLibraryAddLocationTask::_LibraryAddLocation(CLibraryAddLocationTask *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const ITEMIDLIST *v4; // rcx
  int ProgressDialog; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  const ITEMIDLIST *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct CLibrarySaveOperation *v13; // [rsp+38h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-31h] BYREF
  void *ppv; // [rsp+48h] [rbp-29h] BYREF
  __int64 v16; // [rsp+50h] [rbp-21h] BYREF
  __int64 v17; // [rsp+58h] [rbp-19h] BYREF
  int v18; // [rsp+60h] [rbp-11h] BYREF
  void *v19[10]; // [rsp+68h] [rbp-9h] BYREF

  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (CLibraryAddLocationTask *)((char *)this + 40),
    (wil::ActivityThreadWatcher *)v19);
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 2);
  ProgressDialog = -2147418113;
  v13 = 0LL;
  if ( v4 )
  {
    ProgressDialog = SHCreateItemFromIDList(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( ProgressDialog < 0 )
      goto LABEL_29;
    ProgressDialog = CLibrarySaveOperation::CreateForExistingLibrary((IUnknown *)ppv, &v13);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  else
  {
    v7 = *((_QWORD *)this + 1);
    if ( !v7 )
      goto LABEL_29;
    ProgressDialog = CLibrarySaveOperation::CreateForNewLibrary(v7, v2, v3, (IUnknown **)&v13);
  }
  if ( ProgressDialog >= 0 )
  {
    ppv = 0LL;
    v8 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
    if ( v8 )
    {
      ProgressDialog = SHCreateItemFromIDList(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    }
    else
    {
      ProgressDialog = CLibraryLocationFileDialogEvent_CreateInstance(*((_QWORD *)v13 + 3), v6, &punk);
      if ( ProgressDialog < 0 )
      {
LABEL_28:
        (*(void (__fastcall **)(struct CLibrarySaveOperation *))(*(_QWORD *)v13 + 16LL))(v13);
        goto LABEL_29;
      }
      ProgressDialog = LaunchCFDForLibrary(
                         *(_QWORD *)this,
                         *((struct IShellItem **)v13 + 3),
                         (__int64)punk,
                         (__int64)&ppv);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( ProgressDialog >= 0 )
    {
      ProgressDialog = CreateProgressDialog(0x8770u, 0x8777u, v9, (__int64)&punk);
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
            TemplateEventDescriptor(v10, &PerfTrack_LibraryLocation_AddedToLib_Start);
          v18 = 1;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)v13 + 3) + 24LL))(
                 *((_QWORD *)v13 + 3),
                 0LL,
                 &BHID_SFObject,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 &v17) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v17 + 96LL))(
                   v17,
                   0LL,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v16) >= 0 )
            {
              INamedPropertyStore_GetBool(v16, v11, &v18);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          ProgressDialog = CommitLibraryChanges(punk, (__int64)v13, (IShellItem *)ppv);
          if ( ProgressDialog >= 0 )
          {
            CLibraryAddLocationTask::_ExpandInNavigationPane(this, *((struct IShellItem **)v13 + 3));
            if ( !v18 )
              EnumShellBrowsers(
                (__int64 (__fastcall *)(LONGLONG, __int64))ResetViewSettingsCallback,
                *((_QWORD *)v13 + 3));
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
            TemplateEventDescriptor(v12, &PerfTrack_LibraryLocation_AddedToLib_Stop);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl[1].AddRef)(punk);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    goto LABEL_28;
  }
LABEL_29:
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)this + 5,
    ProgressDialog);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v19);
}
