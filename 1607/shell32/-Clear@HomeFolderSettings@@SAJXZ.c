/*
 * XREFs of ?Clear@HomeFolderSettings@@SAJXZ @ 0x18058047C
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804B16A0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804B2428 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1804B24D0 (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804B26D0 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804B31F0 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z @ 0x180580684 (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z.c)
 *     ?StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QEAAXXZ @ 0x180580C84 (-StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QEAAXXZ.c)
 */

__int64 HomeFolderSettings::Clear(void)
{
  __int64 v0; // rdi
  LPCWSTR *v1; // rbx
  IID rclsid; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v4; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v6[40]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v7[4]; // [rsp+198h] [rbp+90h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)"ClearQuickAccess");
  v6[0] = (__int64)&FileExplorerTelemetry::ClearQuickAccess::`vftable';
  FileExplorerTelemetry::ClearQuickAccess::StartActivity((FileExplorerTelemetry::ClearQuickAccess *)v6);
  HomeFolderSettings::ClearList(0LL);
  STORAGE_SHAddToRecentDocs(0LL, 0LL);
  ppv = 0LL;
  rclsid.Data1 = -1823323739;
  *(_DWORD *)&rclsid.Data2 = 1140241896;
  *(_DWORD *)rclsid.Data4 = 1130467753;
  *(_DWORD *)&rclsid.Data4[4] = -1286317730;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&rclsid, 0LL, 3u, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 72LL))(ppv);
  v4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v4);
  if ( CoCreateInstance(&CLSID_SearchClearMruCommand, 0LL, 3u, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, &v4) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 72LL))(v4);
  v0 = 4LL;
  v7[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\OpenSavePidlMRU";
  v1 = (LPCWSTR *)v7;
  v7[1] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\LastVisitedPidlMRU";
  v7[2] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\LastVisitedPidlMRULegacy";
  v7[3] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComDlg32\\FirstFolder";
  do
  {
    SHDeleteKeyW(HKEY_CURRENT_USER, *v1);
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)*v1++);
    --v0;
  }
  while ( v0 );
  SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v6, 0);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v6[0] = (__int64)&FileExplorerTelemetry::ClearQuickAccess::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v6);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v6);
  return 0LL;
}
