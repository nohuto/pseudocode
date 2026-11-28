/*
 * XREFs of ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x180008750
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x180008B40 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x180008CC4 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x18000F190 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     SHCreateItemInKnownFolder @ 0x1800FBB40 (SHCreateItemInKnownFolder.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x180450C8C (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18054DA28 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATE.c)
 */

__int64 __fastcall CExecuteAppIDAndActivationContext::_ExecuteSettingActivationContext(
        CExecuteAppIDAndActivationContext *this,
        const unsigned __int16 *a2,
        struct IShellItem2 *a3,
        const struct _GUID *a4)
{
  HRESULT PCSettingsPathForCurrentUser; // ebx
  struct IShellItem2Vtbl *lpVtbl; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v15; // rcx
  IUnknown *v16; // rcx
  LPITEMIDLIST v17; // rcx
  void *v18; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+B0h] [rbp-50h] BYREF
  LPCWCH lpString1; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  LPITEMIDLIST ppidl; // [rsp+D0h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR String2[264]; // [rsp+E0h] [rbp-20h] BYREF

  PCSettingsPathForCurrentUser = GetPCSettingsPathForCurrentUser(String2, (unsigned int)a2);
  if ( PCSettingsPathForCurrentUser >= 0 )
  {
    lpString1 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
    lpVtbl = a3->lpVtbl;
    v26 = -1LL;
    v27 = -1LL;
    PCSettingsPathForCurrentUser = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, LPCWCH *))lpVtbl->GetDisplayName)(
                                     a3,
                                     2147844096LL,
                                     &lpString1);
    if ( PCSettingsPathForCurrentUser >= 0 )
      PCSettingsPathForCurrentUser = (PathComparePaths(String2, lpString1) & 8) == 0 ? 0x80070005 : 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
    if ( PCSettingsPathForCurrentUser >= 0 )
    {
      v10 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::PCSettings.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::PCSettings.Data1 )
        v10 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::PCSettings.Data4;
      if ( v10 )
      {
        v11 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
          v11 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
        if ( !v11 )
          goto LABEL_14;
        v12 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
          v12 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
        if ( v12 )
        {
          v21 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ProjectionUI.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ProjectionUI.Data1 )
            v21 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ProjectionUI.Data4;
          if ( v21 )
          {
            v22 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::CortanaSettings.Data1;
            if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::CortanaSettings.Data1 )
              v22 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::CortanaSettings.Data4;
            if ( v22 )
              return (unsigned int)-2147418113;
            pExecInfo.cbSize = 112;
            memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
            pExecInfo.lpFile = a2;
            pExecInfo.lpVerb = L"open";
          }
          else
          {
            pExecInfo.cbSize = 112;
            memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
            pExecInfo.lpVerb = L"open";
            pExecInfo.lpFile = L"DisplaySwitch.exe";
          }
          pExecInfo.nShow = 1;
          pExecInfo.fMask = 512;
          if ( ShellExecuteExW(&pExecInfo) )
            return 0;
          return (unsigned int)ResultFromKnownLastError();
        }
        else
        {
LABEL_14:
          v13 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
            v13 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
          return (unsigned int)CControlPanelTasks::ExecuteTask(0LL, a2, v13 == 0, 0LL, 0);
        }
      }
      else
      {
        lpString1 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
        v26 = -1LL;
        v27 = -1LL;
        PCSettingsPathForCurrentUser = GetPCSettingsCommandStringFromItem(v15, a3, &lpString1);
        if ( PCSettingsPathForCurrentUser >= 0 )
        {
          v16 = (IUnknown *)*((_QWORD *)this + 4);
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 v16,
                 &CLSID_ApplicationActivationManager,
                 &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
                 &ppvOut) >= 0 )
          {
            IUnknown_SetSite((IUnknown *)ppvOut, *((IUnknown **)this + 4));
            PCSettingsPathForCurrentUser = ActivateApplicationForLaunchWithManager(ppvOut, v20, lpString1);
            IUnknown_SetSite((IUnknown *)ppvOut, 0LL);
          }
          else
          {
            punk = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
            PCSettingsPathForCurrentUser = SHCreateItemInKnownFolder(
                                             &FOLDERID_AppsFolder,
                                             0,
                                             L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                             (void **)&punk);
            if ( PCSettingsPathForCurrentUser >= 0 )
            {
              ppidl = 0LL;
              PCSettingsPathForCurrentUser = SHGetIDListFromObject(punk, &ppidl);
              if ( PCSettingsPathForCurrentUser >= 0 )
              {
                pExecInfo.cbSize = 112;
                memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
                pExecInfo.lpParameters = lpString1;
                pExecInfo.lpIDList = ppidl;
                pExecInfo.fMask = 67108876;
                pExecInfo.nShow = 1;
                if ( ShellExecuteExW(&pExecInfo) )
                  PCSettingsPathForCurrentUser = 0;
                else
                  PCSettingsPathForCurrentUser = ResultFromKnownLastError();
              }
              v17 = ppidl;
              ppidl = 0LL;
              CoTaskMemFree(v17);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          }
          v18 = ppvOut;
          if ( ppvOut )
          {
            ppvOut = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
      }
    }
  }
  return (unsigned int)PCSettingsPathForCurrentUser;
}
