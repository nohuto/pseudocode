/*
 * XREFs of ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x18017DD84
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18017C774 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019440 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006A364 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007E09C (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007EA28 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18007F57C (-IsPPIEdition@@YA_NXZ.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x18017E698 (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 *     base64encodeU @ 0x180239AEC (base64encodeU.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        BYTE *a4,
        int a5,
        unsigned int a6,
        enum _CorpDeviceResult *a7)
{
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int RunningObjectTable; // edi
  HWND ForegroundWindow; // rsi
  LPRUNNINGOBJECTTABLE v16; // rdi
  HINSTANCE *v17; // rdx
  signed int LastError; // eax
  int v19; // esi
  LPRUNNINGOBJECTTABLE v20; // rdi
  int CurrentUserToken; // eax
  signed int v23; // r15d
  DWORD v24; // eax
  signed int v25; // eax
  IMoniker *v26; // r14
  signed int v27; // eax
  signed int v28; // eax
  signed int v29; // eax
  BYTE *pbData; // rsi
  DWORD v31; // ebx
  size_t v32; // rax
  void *v33; // rax
  void *v34; // rdi
  int v35; // eax
  wchar_t *v36; // rbx
  int v37; // eax
  int v38; // eax
  DWORD TokenInformationLength[2]; // [rsp+78h] [rbp-90h] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [rsp+80h] [rbp-88h] BYREF
  LPWSTR StringSid; // [rsp+88h] [rbp-80h] BYREF
  void *v42; // [rsp+90h] [rbp-78h] BYREF
  BYTE *v43; // [rsp+98h] [rbp-70h] BYREF
  LPMONIKER ppmk; // [rsp+A0h] [rbp-68h] BYREF
  DATA_BLOB pDataIn; // [rsp+A8h] [rbp-60h] BYREF
  DATA_BLOB pDataOut; // [rsp+B8h] [rbp-50h] BYREF
  wchar_t *v47; // [rsp+C8h] [rbp-40h]
  __int64 v48; // [rsp+D0h] [rbp-38h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v48 = -2LL;
  if ( !IsPPIEdition() )
  {
    v10 = RoInitialize(1LL);
    v11 = v10;
    LODWORD(v47) = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x41E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v10);
      RunningObjectTable = v11;
LABEL_25:
      if ( v11 >= 0 )
        RoUninitialize(v13, v12);
      return (unsigned int)RunningObjectTable;
    }
    v42 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    ForegroundWindow = GetForegroundWindow();
    v42 = 0LL;
    pprot = 0LL;
    ppmk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
    RunningObjectTable = GetRunningObjectTable(0, &pprot);
    if ( RunningObjectTable >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
      RunningObjectTable = CreateClassMoniker(&GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692, &ppmk);
      if ( RunningObjectTable >= 0 )
      {
        StringSid = 0LL;
        v16 = pprot;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringSid);
        RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, LPWSTR *))v16->GetObjectA)(
                               v16,
                               ppmk,
                               &StringSid);
        if ( RunningObjectTable >= 0 )
          RunningObjectTable = (**(__int64 (__fastcall ***)(LPWSTR, GUID *, __int64 *))StringSid)(
                                 StringSid,
                                 &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
                                 (__int64 *)&v42);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringSid);
      }
    }
    if ( RunningObjectTable == -2147221021 )
    {
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.lpVerb = (LPCWSTR)L"runas";
      pExecInfo.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
      pExecInfo.fMask = 768;
      pExecInfo.lpParameters = (LPCWSTR)L"CorpDeviceAdminHelper";
      pExecInfo.hwnd = ForegroundWindow;
      if ( IsPPIEdition() )
      {
        pExecInfo.fMask = 1792;
        RunningObjectTable = SystemSettings::AdminLauncher::Client::DoShellExecute(
                               (SystemSettings::AdminLauncher::Client *)&pExecInfo,
                               v17);
      }
      else
      {
        if ( ShellExecuteExW(&pExecInfo) )
          goto LABEL_16;
        LastError = GetLastError();
        RunningObjectTable = LastError;
        if ( LastError > 0 )
          RunningObjectTable = (unsigned __int16)LastError | 0x80070000;
      }
      if ( RunningObjectTable >= 0 )
      {
LABEL_16:
        v19 = 12000;
        while ( 1 )
        {
          --v19;
          v43 = 0LL;
          v20 = pprot;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
          RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, BYTE **))v20->GetObjectA)(
                                 v20,
                                 ppmk,
                                 &v43);
          if ( RunningObjectTable >= 0 )
            break;
          Sleep(0xAu);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
          if ( !v19 )
            goto LABEL_21;
        }
        RunningObjectTable = (**(__int64 (__fastcall ***)(BYTE *, GUID *, __int64 *))v43)(
                               v43,
                               &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
                               (__int64 *)&v42);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
    if ( RunningObjectTable >= 0 )
    {
      TokenInformationLength[0] = *((unsigned __int8 *)this + 328);
      RunningObjectTable = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, unsigned int, DWORD *, int *, const unsigned __int16 *, BYTE *, enum _CorpDeviceResult *))(*(_QWORD *)v42 + 24LL))(
                             v42,
                             a2,
                             *((_QWORD *)this + 51),
                             *((_QWORD *)this + 54),
                             *((_QWORD *)this + 64),
                             *((_QWORD *)this + 61),
                             *((_DWORD *)this + 120),
                             a6,
                             TokenInformationLength,
                             &a5,
                             a3,
                             a4,
                             a7);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x420,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)RunningObjectTable);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    goto LABEL_25;
  }
  pprot = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)&pprot,
    0LL);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken((PHANDLE)&pprot);
  v23 = CurrentUserToken;
  if ( CurrentUserToken >= 0 )
  {
    TokenInformationLength[0] = 0;
    GetTokenInformation(pprot, TokenUser, 0LL, 0, TokenInformationLength);
    v24 = TokenInformationLength[0];
    if ( !TokenInformationLength[0] )
    {
      v25 = GetLastError();
      v23 = v25;
      if ( v25 > 0 )
        v23 = (unsigned __int16)v25 | 0x80070000;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x431,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v23);
        goto LABEL_73;
      }
      v24 = TokenInformationLength[0];
    }
    v26 = (IMoniker *)operator new[](v24, (const struct std::nothrow_t *)&std::nothrow);
    ppmk = v26;
    if ( GetTokenInformation(pprot, TokenUser, v26, TokenInformationLength[0], TokenInformationLength) )
      goto LABEL_41;
    v27 = GetLastError();
    v23 = v27;
    if ( v27 > 0 )
      v23 = (unsigned __int16)v27 | 0x80070000;
    if ( v23 >= 0 )
    {
LABEL_41:
      StringSid = 0LL;
      if ( ConvertSidToStringSidW(v26->__vftable, &StringSid) )
        goto LABEL_46;
      v28 = GetLastError();
      v23 = v28;
      if ( v28 > 0 )
        v23 = (unsigned __int16)v28 | 0x80070000;
      if ( v23 >= 0 )
      {
LABEL_46:
        pDataIn.cbData = 0;
        if ( a4 )
          pDataIn.pbData = a4;
        else
          pDataIn.pbData = (BYTE *)&PreviousValue;
        if ( CryptProtectData(&pDataIn, 0LL, 0LL, 0LL, 0LL, 5u, &pDataOut) )
          goto LABEL_54;
        v29 = GetLastError();
        v23 = v29;
        if ( v29 > 0 )
          v23 = (unsigned __int16)v29 | 0x80070000;
        if ( v23 >= 0 )
        {
LABEL_54:
          pbData = pDataOut.pbData;
          v43 = pDataOut.pbData;
          v31 = (4 * pDataOut.cbData + 4) / 3 + 1;
          v32 = 2LL * v31;
          if ( !is_mul_ok(v31, 2uLL) )
            v32 = -1LL;
          v33 = operator new[](v32, (const struct std::nothrow_t *)&std::nothrow);
          v34 = v33;
          v42 = v33;
          if ( v33 )
          {
            v35 = base64encodeU(pDataOut.pbData, pDataOut.cbData, v33, v31);
            v23 = v35;
            if ( v35 >= 0 )
            {
              v36 = (wchar_t *)operator new[](0x10002uLL, (const struct std::nothrow_t *)&std::nothrow);
              v47 = v36;
              if ( v36 )
              {
                v37 = StringCchPrintfW(
                        v36,
                        32769LL,
                        L"CorpDeviceEnable %s %s %s %s %s %d %d %d $%s %s %s",
                        a2,
                        *((_QWORD *)this + 51),
                        *((_QWORD *)this + 54),
                        *((_QWORD *)this + 64),
                        *((_QWORD *)this + 61),
                        *((_DWORD *)this + 120),
                        *((_BYTE *)this + 328) != 0,
                        a5 != 0,
                        a3,
                        v34,
                        StringSid);
                v23 = v37;
                if ( v37 >= 0 )
                {
                  v38 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                          0LL,
                          (__int64)v36);
                  v23 = v38;
                  if ( v38 >= 0 && (v38 & 0x1FFF0000) == 0x180000 )
                  {
                    *(_DWORD *)a7 = (unsigned __int16)v38;
                    v23 = 0;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x474,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
                    (const char *)(unsigned int)v37);
                }
              }
              else
              {
                v23 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x464,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
                  (const char *)0x8007000ELL);
              }
              operator delete[](v36);
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x461,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
                (const char *)(unsigned int)v35);
            }
          }
          else
          {
            v23 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x45F,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
              (const char *)0x8007000ELL);
          }
          operator delete[](v34);
          if ( pbData )
            LocalFree(pbData);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x454,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
            (const char *)(unsigned int)v23);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x440,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v23);
      }
      if ( StringSid )
        LocalFree(StringSid);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x438,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v23);
    }
    operator delete[](v26);
    goto LABEL_73;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x429,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)(unsigned int)CurrentUserToken);
LABEL_73:
  if ( (unsigned __int64)&pprot[-1].__vftable + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(pprot);
  return (unsigned int)v23;
}
