/*
 * XREFs of ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x1801A8088
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801A6C14 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F234 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800707F8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x180082D00 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18008A568 (-IsPPIEdition@@YA_NXZ.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180110BBC (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x1801A87B4 (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 *     base64encodeU @ 0x18028AC3C (base64encodeU.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        BYTE *a4,
        int a5,
        unsigned int a6,
        enum _CorpDeviceResult *a7)
{
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rcx
  signed int v14; // edi
  SystemSettings::DataModel *ForegroundWindow; // rax
  int v16; // eax
  int CurrentUserToken; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  DWORD v20; // eax
  signed int LastError; // eax
  PSID *v22; // r12
  signed int v23; // eax
  signed int v24; // eax
  __int64 v25; // rdx
  signed int v26; // eax
  BYTE *pbData; // rbx
  DWORD v28; // edi
  size_t v29; // rax
  void *v30; // rax
  void *v31; // r14
  int v32; // eax
  wchar_t *v33; // rsi
  int v34; // eax
  int v35; // eax
  DWORD TokenInformationLength; // [rsp+78h] [rbp-41h] BYREF
  struct _GUID TokenHandle; // [rsp+80h] [rbp-39h] BYREF
  DATA_BLOB pDataIn; // [rsp+90h] [rbp-29h] BYREF
  DATA_BLOB pDataOut; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-9h]
  PSID *v42; // [rsp+B8h] [rbp-1h]
  BYTE *v43; // [rsp+C0h] [rbp+7h]
  void *v44; // [rsp+C8h] [rbp+Fh]
  wchar_t *v45; // [rsp+D0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+47h]

  v41 = -2LL;
  if ( !IsPPIEdition() )
  {
    v11 = RoInitialize(1LL);
    v12 = v11;
    *(_DWORD *)TokenHandle.Data4 = v11;
    if ( v11 >= 0 )
    {
      *(_QWORD *)&TokenHandle.Data1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&TokenHandle);
      ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
      v16 = SystemSettings::DataModel::ExecuteAdminComObject(
              ForegroundWindow,
              (const WCHAR *)&stru_1803693F0,
              &GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692,
              &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
              &TokenHandle);
      v14 = v16;
      if ( v16 >= 0 )
      {
        TokenInformationLength = *((unsigned __int8 *)this + 312);
        v14 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, unsigned int, DWORD *, int *, const unsigned __int16 *, BYTE *, enum _CorpDeviceResult *))(**(_QWORD **)&TokenHandle.Data1 + 24LL))(
                *(_QWORD *)&TokenHandle.Data1,
                a2,
                *((_QWORD *)this + 49),
                *((_QWORD *)this + 52),
                *((_QWORD *)this + 62),
                *((_QWORD *)this + 59),
                *((_DWORD *)this + 116),
                a6,
                &TokenInformationLength,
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
          (const char *)(unsigned int)v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&TokenHandle);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x41E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v11);
      v14 = v12;
    }
    if ( v12 >= 0 )
      RoUninitialize(v13);
    return (unsigned int)v14;
  }
  *(_QWORD *)&TokenHandle.Data1 = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)&TokenHandle,
    0LL);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken((PHANDLE)&TokenHandle);
  v14 = CurrentUserToken;
  if ( CurrentUserToken < 0 )
  {
    v18 = (unsigned int)CurrentUserToken;
    v19 = 1065LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v18);
    goto LABEL_57;
  }
  TokenInformationLength = 0;
  GetTokenInformation(*(HANDLE *)&TokenHandle.Data1, TokenUser, 0LL, 0, &TokenInformationLength);
  v20 = TokenInformationLength;
  if ( !TokenInformationLength )
  {
    LastError = GetLastError();
    v14 = LastError;
    if ( LastError > 0 )
      v14 = (unsigned __int16)LastError | 0x80070000;
    if ( v14 < 0 )
    {
      v18 = (unsigned int)v14;
      v19 = 1073LL;
      goto LABEL_17;
    }
    v20 = TokenInformationLength;
  }
  v22 = (PSID *)operator new[](v20, (const struct std::nothrow_t *)&std::nothrow);
  v42 = v22;
  if ( GetTokenInformation(
         *(HANDLE *)&TokenHandle.Data1,
         TokenUser,
         v22,
         TokenInformationLength,
         &TokenInformationLength) )
  {
    goto LABEL_24;
  }
  v23 = GetLastError();
  v14 = v23;
  if ( v23 > 0 )
    v14 = (unsigned __int16)v23 | 0x80070000;
  if ( v14 >= 0 )
  {
LABEL_24:
    *(_QWORD *)TokenHandle.Data4 = 0LL;
    if ( ConvertSidToStringSidW(*v22, (LPWSTR *)TokenHandle.Data4) )
      goto LABEL_29;
    v24 = GetLastError();
    v14 = v24;
    if ( v24 > 0 )
      v14 = (unsigned __int16)v24 | 0x80070000;
    if ( v14 >= 0 )
    {
LABEL_29:
      pDataIn.cbData = 0;
      if ( a4 )
        pDataIn.pbData = a4;
      else
        pDataIn.pbData = (BYTE *)&pszDefault;
      if ( CryptProtectData(&pDataIn, 0LL, 0LL, 0LL, 0LL, 5u, &pDataOut) )
        goto LABEL_38;
      v26 = GetLastError();
      v14 = v26;
      if ( v26 > 0 )
        v14 = (unsigned __int16)v26 | 0x80070000;
      if ( v14 >= 0 )
      {
LABEL_38:
        pbData = pDataOut.pbData;
        v43 = pDataOut.pbData;
        v28 = (4 * pDataOut.cbData + 4) / 3 + 1;
        v29 = 2LL * v28;
        if ( !is_mul_ok(v28, 2uLL) )
          v29 = -1LL;
        v30 = operator new[](v29, (const struct std::nothrow_t *)&std::nothrow);
        v31 = v30;
        v44 = v30;
        if ( v30 )
        {
          v32 = base64encodeU(pDataOut.pbData, pDataOut.cbData, v30, v28);
          v14 = v32;
          if ( v32 >= 0 )
          {
            v33 = (wchar_t *)operator new[](0x10002uLL, (const struct std::nothrow_t *)&std::nothrow);
            v45 = v33;
            if ( v33 )
            {
              v34 = StringCchPrintfW(
                      v33,
                      32769LL,
                      L"CorpDeviceEnable %s %s %s %s %s %d %d %d $%s %s %s",
                      a2,
                      *((_QWORD *)this + 49),
                      *((_QWORD *)this + 52),
                      *((_QWORD *)this + 62),
                      *((_QWORD *)this + 59),
                      *((_DWORD *)this + 116),
                      *((_BYTE *)this + 312) != 0,
                      a5 != 0,
                      a3,
                      v31,
                      *(_QWORD *)TokenHandle.Data4);
              v14 = v34;
              if ( v34 >= 0 )
              {
                v35 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                        0LL,
                        (__int64)v33);
                v14 = v35;
                if ( v35 >= 0 && (v35 & 0x1FFF0000) == 0x180000 )
                {
                  *(_DWORD *)a7 = (unsigned __int16)v35;
                  v14 = 0;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x474,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
                  (const char *)(unsigned int)v34);
              }
            }
            else
            {
              v14 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x464,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
                (const char *)0x8007000ELL);
            }
            operator delete[](v33);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x461,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
              (const char *)(unsigned int)v32);
          }
        }
        else
        {
          v14 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x45F,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
            (const char *)0x8007000ELL);
        }
        operator delete[](v31);
        if ( pbData )
          LocalFree(pbData);
        goto LABEL_54;
      }
      v25 = 1108LL;
    }
    else
    {
      v25 = 1088LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v14);
LABEL_54:
    if ( *(_QWORD *)TokenHandle.Data4 )
      LocalFree(*(HLOCAL *)TokenHandle.Data4);
    goto LABEL_56;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x438,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)(unsigned int)v14);
LABEL_56:
  operator delete[](v22);
LABEL_57:
  if ( (unsigned __int64)(*(_QWORD *)&TokenHandle.Data1 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(HANDLE *)&TokenHandle.Data1);
  return (unsigned int)v14;
}
