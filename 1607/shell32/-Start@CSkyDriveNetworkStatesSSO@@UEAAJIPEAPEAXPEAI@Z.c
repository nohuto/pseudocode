/*
 * XREFs of ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180065950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z @ 0x1800655CC (-_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z.c)
 *     ?EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x1800655F8 (-EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x1800657A8 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x18009322C (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1800A2944 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     SHChangeNotifyRegister @ 0x180100430 (SHChangeNotifyRegister.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801245E4 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::Start(
        CSkyDriveNetworkStatesSSO *this,
        __int64 a2,
        void **a3,
        unsigned int *a4)
{
  int IsEnabled; // eax
  HWND v6; // rdx
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  unsigned int v9; // ebx
  HPOWERNOTIFY v10; // rax
  const char *v11; // r9
  int DWORD; // esi
  __int64 v13; // r8
  HRESULT v14; // eax
  HWND v15; // rcx
  ULONG v16; // eax
  LPITEMIDLIST v17; // rcx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  HMENU cEntries; // [rsp+20h] [rbp-40h]
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a4 = 0;
  IsEnabled = CSkyDriveNetworkStatesSSO::EnsureNetworkHandlerIsEnabled(this);
  v9 = IsEnabled;
  if ( IsEnabled < 0 )
  {
    v21 = 169LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
      (const char *)(unsigned int)IsEnabled);
    return v9;
  }
  IsEnabled = CImpWorkerWndProc::HrCreateWorkerWindow(
                (CSkyDriveNetworkStatesSSO *)((char *)this + 24),
                v6,
                v7,
                v8,
                cEntries);
  v9 = IsEnabled;
  if ( IsEnabled < 0 )
  {
    v21 = 170LL;
    goto LABEL_19;
  }
  v10 = RegisterPowerSettingNotification(*((HANDLE *)this + 4), &GUID_SESSION_DISPLAY_STATUS, 0);
  *((_QWORD *)this + 15) = v10;
  if ( !v10 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xAD,
             (unsigned int)"shell\\shell32\\skydrivenetworkstates.cpp",
             v11);
  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"Software\\Policies\\Microsoft\\Windows\\OneDrive",
            L"DisableMeteredNetworkFileSync",
            &v25);
  if ( !(unsigned int)IsErrorNotFoundHResult(DWORD) )
    goto LABEL_9;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Skydrive\\Controller",
            L"SyncOnMeteredNetwork",
            &v25);
  if ( (unsigned int)IsErrorNotFoundHResult(DWORD) )
    DWORD = 0;
  if ( DWORD >= 0 )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 11);
    CRegistryChangeListener_CreateInstance(
      -2147483647LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Skydrive\\Controller",
      v13,
      CSkyDriveNetworkStatesSSO::_s_MeteredNetworkSettingChange,
      this,
      (char *)this + 88);
LABEL_9:
    if ( DWORD >= 0 )
    {
      CSkyDriveNetworkStatesSSO::_SetMeteredNetworkSetting(this, v25);
      ppidl = 0LL;
      v14 = SHGetKnownFolderIDList(&FOLDERID_SkyDrive, 0x4000u, 0LL, &ppidl);
      v9 = v14;
      if ( v14 < 0 )
      {
        v19 = (unsigned int)v14;
        v20 = 190LL;
      }
      else
      {
        v15 = (HWND)*((_QWORD *)this + 4);
        pshcne.pidl = ppidl;
        pshcne.fRecursive = 0;
        v16 = SHChangeNotifyRegister(v15, 32770, 0x2000, 0x401u, 1, &pshcne);
        *((_DWORD *)this + 20) = v16;
        if ( v16 )
        {
          CSkyDriveNetworkStatesSSO::_UpdateNetworkStates(this, 0);
          v9 = 0;
LABEL_13:
          v17 = ppidl;
          ppidl = 0LL;
          CoTaskMemFree(v17);
          return v9;
        }
        v9 = -2147467259;
        v20 = 195LL;
        v19 = 2147500037LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
        (const char *)v19);
      goto LABEL_13;
    }
    v22 = 185LL;
    goto LABEL_23;
  }
  v22 = 182LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
    (const char *)(unsigned int)DWORD);
  return (unsigned int)DWORD;
}
