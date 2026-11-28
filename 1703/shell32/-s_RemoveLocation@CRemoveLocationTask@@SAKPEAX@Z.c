/*
 * XREFs of ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x180466A40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804564D8 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180457834 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x18045CD74 (--1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z @ 0x18045DCB8 (-StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z.c)
 *     LibraryEnsureSaveLocation @ 0x180464134 (LibraryEnsureSaveLocation.c)
 *     SaveLibraryToItem @ 0x180464270 (SaveLibraryToItem.c)
 *     ??_GCRemoveLocationTask@@QEAAPEAXI@Z @ 0x1804667D8 (--_GCRemoveLocationTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CRemoveLocationTask::s_RemoveLocation(LPCITEMIDLIST *a1)
{
  int v2; // ebx
  struct CLibrarySaveOperation *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rcx
  struct IUnknown *v7; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B0h] BYREF
  void *v12; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v14[40]; // [rsp+70h] [rbp-90h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_Library_RemoveLocationThread_Start);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"RemoveLibraryLocation");
  v14[0] = &LibraryTelemetry::RemoveLibraryLocation::`vftable';
  LibraryTelemetry::RemoveLibraryLocation::StartActivity((__int64)v14, 1);
  v2 = SHCreateItemFromIDList(a1[1], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFObject,
           &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
           &v9);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, &v13);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *))(*(_QWORD *)v13 + 24LL))(
               v13,
               0LL,
               &BHID_SFObject,
               &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
        if ( v2 >= 0 )
        {
          v2 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v7->lpVtbl[5].Release)(v7, v9);
          if ( v2 >= 0 )
          {
            LibraryEnsureSaveLocation((__int64)v7);
            v2 = SHCreateItemFromIDList(*a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v12);
            if ( v2 >= 0 )
            {
              v8 = 0LL;
              if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v9 + 112LL))(
                     v9,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v11) >= 0 )
              {
                STORAGE_SHCreateShellItemArrayFromShellItem(v11, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v8);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
              }
              v2 = SaveLibraryToItem(v3, v7, (IUnknown *)v12, v4, (__int64)&v7, v8);
              if ( v2 >= 0 )
                SHChangeNotify(16, 0x3000u, a1[1], 0LL);
              SafeRelease<IShellItemArray>(&v8);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CRemoveLocationTask::`scalar deleting destructor'((LPVOID *)a1);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v14, v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v5, &ShellTask_Library_RemoveLocationThread_Stop);
  LibraryTelemetry::RemoveLibraryLocation::~RemoveLibraryLocation((LibraryTelemetry::RemoveLibraryLocation *)v14);
  return 0LL;
}
