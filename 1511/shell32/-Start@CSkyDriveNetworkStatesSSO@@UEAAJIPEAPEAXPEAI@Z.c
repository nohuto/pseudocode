/*
 * XREFs of ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180127610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHChangeNotifyRegister @ 0x18006BA70 (SHChangeNotifyRegister.c)
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180126C18 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ?_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z @ 0x180127164 (-_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z.c)
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x180127320 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x180127910 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801280EC (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::Start(
        CSkyDriveNetworkStatesSSO *this,
        __int64 a2,
        void **a3,
        unsigned int *a4)
{
  __int64 *v4; // rsi
  HSTRING v6; // rbx
  int ActivationFactory; // edi
  char *v8; // r15
  HWND v9; // rdx
  HPOWERNOTIFY v10; // rax
  HWND v11; // rcx
  ULONG v12; // eax
  LPITEMIDLIST v13; // rcx
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-38h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-10h] BYREF

  v4 = (__int64 *)((char *)this + 40);
  *a4 = 0;
  if ( WindowsCreateStringReference(
         L"Windows.Networking.Connectivity.NetworkInformation",
         0x32u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v6 = string;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v4);
  ActivationFactory = RoGetActivationFactory(v6, &GUID_5074f851_950d_4165_9c15_365619481eea, v4);
  if ( ActivationFactory >= 0 )
  {
    v8 = (char *)this + 8;
    if ( !this )
      v8 = 0LL;
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)*v4 + 96LL))(
                          *v4,
                          v8,
                          (char *)this + 48);
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = CImpWorkerWndProc::HrCreateWorkerWindow((CSkyDriveNetworkStatesSSO *)((char *)this + 24), v9);
      if ( ActivationFactory >= 0 )
      {
        v10 = RegisterPowerSettingNotification(*((HANDLE *)this + 4), &GUID_SESSION_DISPLAY_STATUS, 0);
        *((_QWORD *)this + 12) = v10;
        if ( v10 || (ActivationFactory = ResultFromKnownLastError(), ActivationFactory >= 0) )
        {
          ActivationFactory = SHRegGetDWORDW(
                                HKEY_LOCAL_MACHINE,
                                L"Software\\Policies\\Microsoft\\Windows\\OneDrive",
                                L"DisableMeteredNetworkFileSync",
                                &ppidl);
          if ( !(unsigned int)IsErrorNotFoundHResult(ActivationFactory) )
            goto LABEL_14;
          ActivationFactory = SHRegGetDWORDW(
                                HKEY_CURRENT_USER,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Skydrive\\Controller",
                                L"SyncOnMeteredNetwork",
                                &ppidl);
          if ( (unsigned int)IsErrorNotFoundHResult(ActivationFactory) )
            ActivationFactory = 0;
          if ( ActivationFactory >= 0 )
          {
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 8);
            CRegistryChangeListener_CreateInstance(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Skydrive\\Controller",
              1LL,
              CSkyDriveNetworkStatesSSO::_s_MeteredNetworkSettingChange,
              this,
              (char *)this + 64);
LABEL_14:
            if ( ActivationFactory >= 0 )
            {
              CSkyDriveNetworkStatesSSO::_SetMeteredNetworkSetting(this, (int)ppidl);
              ppidl = 0LL;
              ActivationFactory = SHGetKnownFolderIDList(&FOLDERID_SkyDrive, 0x4000u, 0LL, &ppidl);
              if ( ActivationFactory >= 0 )
              {
                v11 = (HWND)*((_QWORD *)this + 4);
                pshcne.pidl = ppidl;
                pshcne.fRecursive = 0;
                v12 = SHChangeNotifyRegister(v11, 32770, 0x2000, 0x401u, 1, &pshcne);
                *((_DWORD *)this + 14) = v12;
                if ( !v12 )
                  ActivationFactory = -2147467259;
              }
              v13 = ppidl;
              ppidl = 0LL;
              CoTaskMemFree(v13);
              if ( ActivationFactory >= 0 )
                CSkyDriveNetworkStatesSSO::_UpdateNetworkStates(this, 0);
            }
          }
        }
      }
    }
  }
  return (unsigned int)ActivationFactory;
}
