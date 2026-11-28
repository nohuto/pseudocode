/*
 * XREFs of ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18005D414
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18005D128 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x18005D05C (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?GetDriveTypeFromIDList@CChangeNotify@@AEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005D5AC (-GetDriveTypeFromIDList@CChangeNotify@@AEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x18005D678 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _lambda_76c9561586c013b91199ec841a176dbd_::operator() @ 0x180110360 (_lambda_76c9561586c013b91199ec841a176dbd_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ChangeNotifyInterruptSourceUpdate@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18023C7F4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ChangeNotifyInterruptSourceUpdate@@@.c)
 */

__int64 __fastcall CChangeNotify::_CreateInterruptSource(
        CChangeNotify *this,
        const ITEMIDLIST *a2,
        int a3,
        struct IShellItem *a4)
{
  int FileSystemInterruptSource; // ebx
  CChangeNotify *v7; // rcx
  unsigned int DriveTypeFromIDList; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int v15[2]; // [rsp+30h] [rbp-39h] BYREF
  int v16; // [rsp+3Ch] [rbp-2Dh]
  _QWORD v17[4]; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v18[2]; // [rsp+60h] [rbp-9h] BYREF
  const char *v19; // [rsp+68h] [rbp-1h]
  const char *v20; // [rsp+70h] [rbp+7h]
  __int16 v21; // [rsp+78h] [rbp+Fh]
  void *ppv; // [rsp+80h] [rbp+17h] BYREF
  DiagnosticsInfo v23; // [rsp+88h] [rbp+1Fh] BYREF
  int v24; // [rsp+90h] [rbp+27h] BYREF
  unsigned int v25; // [rsp+98h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v24 = a3;
  FileSystemInterruptSource = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( FileSystemInterruptSource >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFViewObject,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd) < 0
      || (FileSystemInterruptSource = CChangeNotify::_InsertInterruptSource(
                                        this,
                                        *(struct IChangeNotifySource **)&v23,
                                        (struct IShellItem *)ppv,
                                        v24),
          (*(void (__fastcall **)(DiagnosticsInfo))(**(_QWORD **)&v23 + 16LL))(v23),
          FileSystemInterruptSource < 0) )
    {
      DriveTypeFromIDList = CChangeNotify::GetDriveTypeFromIDList(v7, (const struct _ITEMIDLIST_ABSOLUTE *)a2);
      v25 = DriveTypeFromIDList;
      v10 = DriveTypeFromIDList - 2;
      if ( (v10 & 0xFFFFFFFC) != 0 || DriveTypeFromIDList == 4 )
      {
        LOBYTE(v10) = 3;
        wil::Feature<__WilFeatureTraits_Feature_ChangeNotifyInterruptSourceUpdate>::ReportUsageToService(v9, v10);
        v17[1] = this;
        v17[0] = &v25;
        LOBYTE(v11) = 2;
        v17[2] = &ppv;
        v17[3] = &v24;
        *(_QWORD *)v18 = retaddr;
        v19 = "internal\\shell\\private\\inc\\sharedstoragesources\\scnotify.cpp";
        v20 = "_CreateInterruptSource";
        v21 = 3323;
        wil::Feature<__WilFeatureTraits_Feature_ChangeNotifyInterruptSourceUpdate>::ReportUsageToService(v12, v11);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v15);
        v13 = lambda_76c9561586c013b91199ec841a176dbd_::operator()(v17);
        FileSystemInterruptSource = v13;
        if ( v13 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v13,
            (int)v15,
            (struct wil::ThreadErrorContext *)0x8ED1D5,
            (unsigned int)v18,
            &v23);
        if ( *(_QWORD *)v15 )
          *(_DWORD *)(*(_QWORD *)v15 + 16LL) = v16;
      }
      else
      {
        FileSystemInterruptSource = CChangeNotify::CreateFileSystemInterruptSource(this, (struct _GUID *)ppv, v24);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)FileSystemInterruptSource;
}
