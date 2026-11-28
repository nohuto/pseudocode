/*
 * XREFs of ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180022090
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x180021B74 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 *     ?_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z @ 0x180021E2C (-_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z.c)
 *     ?EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x180021F08 (-EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800224A4 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x1800230AC (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHChangeNotifyRegister @ 0x180051340 (SHChangeNotifyRegister.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x180096408 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::Start(
        HANDLE *this,
        const unsigned __int16 *a2,
        void **a3,
        unsigned int *a4)
{
  HWND v5; // rdx
  int IsEnabled; // ebx
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  HPOWERNOTIFY v9; // rax
  const char *v10; // r9
  int DWORD; // esi
  __int64 v12; // rcx
  __int64 v13; // r8
  HRESULT v14; // eax
  HWND v15; // rcx
  ULONG v16; // eax
  LPITEMIDLIST v17; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  HMENU cEntries; // [rsp+20h] [rbp-40h]
  int cEntriesa; // [rsp+20h] [rbp-40h]
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a4 = 0;
  IsEnabled = CSkyDriveNetworkStatesSSO::EnsureNetworkHandlerIsEnabled((CSkyDriveNetworkStatesSSO *)this, a2);
  if ( IsEnabled < 0 )
  {
    v19 = 169LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\shell32\\skydrivenetworkstates.cpp",
      (const char *)(unsigned int)IsEnabled,
      (int)cEntries);
    return (unsigned int)IsEnabled;
  }
  IsEnabled = CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(this + 3), v5, v7, v8, cEntries);
  if ( IsEnabled < 0 )
  {
    v19 = 170LL;
    goto LABEL_18;
  }
  v9 = RegisterPowerSettingNotification(this[4], &GUID_SESSION_DISPLAY_STATUS, 0);
  this[12] = v9;
  if ( !v9 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xAD,
             (unsigned int)"shell\\shell32\\skydrivenetworkstates.cpp",
             v10);
  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"Software\\Policies\\Microsoft\\Windows\\OneDrive",
            L"DisableMeteredNetworkFileSync",
            &v24);
  if ( !(unsigned int)IsErrorNotFoundHResult(DWORD) )
    goto LABEL_9;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Skydrive\\Controller",
            L"SyncOnMeteredNetwork",
            &v24);
  if ( (unsigned int)IsErrorNotFoundHResult(DWORD) )
    DWORD = 0;
  if ( DWORD >= 0 )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(this + 8);
    LODWORD(cEntries) = (_DWORD)this;
    CRegistryChangeListener_CreateInstance(
      v12,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Skydrive\\Controller",
      v13,
      CSkyDriveNetworkStatesSSO::_s_MeteredNetworkSettingChange);
LABEL_9:
    if ( DWORD >= 0 )
    {
      CSkyDriveNetworkStatesSSO::_SetMeteredNetworkSetting((CSkyDriveNetworkStatesSSO *)this, v24);
      ppidl = 0LL;
      v14 = SHGetKnownFolderIDList(&FOLDERID_SkyDrive, 0x4000u, 0LL, &ppidl);
      IsEnabled = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xBE,
          (unsigned int)"shell\\shell32\\skydrivenetworkstates.cpp",
          (const char *)(unsigned int)v14,
          (int)cEntries);
      }
      else
      {
        v15 = (HWND)this[4];
        pshcne.pidl = ppidl;
        pshcne.fRecursive = 0;
        v16 = SHChangeNotifyRegister(v15, 32770, 0x2000, 0x401u, 1, &pshcne);
        *((_DWORD *)this + 14) = v16;
        if ( v16 )
        {
          CSkyDriveNetworkStatesSSO::_UpdateNetworkStates((CSkyDriveNetworkStatesSSO *)this, 0);
          IsEnabled = 0;
        }
        else
        {
          IsEnabled = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC3,
            (unsigned int)"shell\\shell32\\skydrivenetworkstates.cpp",
            (const char *)0x80004005LL,
            cEntriesa);
        }
      }
      v17 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v17);
      return (unsigned int)IsEnabled;
    }
    v20 = 185LL;
    goto LABEL_22;
  }
  v20 = 182LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v20,
    (unsigned int)"shell\\shell32\\skydrivenetworkstates.cpp",
    (const char *)(unsigned int)DWORD,
    (int)cEntries);
  return (unsigned int)DWORD;
}
