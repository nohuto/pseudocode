/*
 * XREFs of ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x1804DD680
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x1804D79BC (--$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@S.c)
 *     ??1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804D7C28 (--1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ??_GCRemoveLocationTask@@QEAAPEAXI@Z @ 0x1804DD3C8 (--_GCRemoveLocationTask@@QEAAPEAXI@Z.c)
 *     LibraryEnsureSaveLocation @ 0x1804E03E4 (LibraryEnsureSaveLocation.c)
 *     SaveLibraryToItem @ 0x1804E0550 (SaveLibraryToItem.c)
 */

__int64 __fastcall CRemoveLocationTask::s_RemoveLocation(LPCITEMIDLIST *a1)
{
  HRESULT v2; // esi
  __int64 v3; // rcx
  BOOL v5[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  BOOL v7[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+58h] [rbp-A8h] BYREF
  void *v11; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v12[40]; // [rsp+70h] [rbp-90h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Library_RemoveLocationThread_Start);
  v5[0] = 1;
  LibraryTelemetry::RemoveLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
    v12,
    (unsigned int *)v5);
  v2 = SHCreateItemFromIDList(a1[1], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFObject,
           &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
           v7);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, &v10);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v10 + 24LL))(
               v10,
               0LL,
               &BHID_SFObject,
               &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
               v5);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v5 + 136LL))(*(_QWORD *)v5, *(_QWORD *)v7);
          if ( v2 >= 0 )
          {
            LibraryEnsureSaveLocation(*(_QWORD *)v5);
            v2 = SHCreateItemFromIDList(*a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v11);
            if ( v2 >= 0 )
            {
              v8 = 0LL;
              if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)v7 + 112LL))(
                     *(_QWORD *)v7,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v9) >= 0 )
              {
                STORAGE_SHCreateShellItemArrayFromShellItem(v9, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v8);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
              }
              v2 = SaveLibraryToItem(v3, *(_QWORD *)v5, v11);
              if ( v2 >= 0 )
                SHChangeNotify(16, 0x3000u, a1[1], 0LL);
              SafeRelease<IShellItemArray>(&v8);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
            }
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 16LL))(*(_QWORD *)v5);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CRemoveLocationTask::`scalar deleting destructor'((LPVOID *)a1);
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v12, v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Library_RemoveLocationThread_Stop);
  LibraryTelemetry::RemoveLibraryLocation::~RemoveLibraryLocation((LibraryTelemetry::RemoveLibraryLocation *)v12);
  return 0LL;
}
