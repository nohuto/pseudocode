/*
 * XREFs of ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x1801ACDAC
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801AB96C (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E9A8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180055D80 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18007FAD8 (-IsPPIEdition@@YA_NXZ.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18009256C (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180129600 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1801AB138 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x1801AD45C (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 *     base64encodeU @ 0x1802E2084 (base64encodeU.c)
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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  signed int v16; // edi
  SystemSettings::DataModel *ForegroundWindow; // rax
  int v18; // eax
  void **v19; // rax
  int CurrentUserToken; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  DWORD v23; // eax
  signed int LastError; // eax
  PSID *v25; // r12
  signed int v26; // eax
  void **v27; // rax
  signed int v28; // eax
  __int64 v29; // rdx
  signed int v30; // eax
  BYTE *pbData; // rbx
  DWORD v32; // edi
  size_t v33; // rax
  void *v34; // rax
  void *v35; // r14
  __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // eax
  wchar_t *v39; // rsi
  __int64 v40; // r9
  __int64 v41; // rdx
  int v42; // eax
  int v43; // eax
  DWORD TokenInformationLength; // [rsp+78h] [rbp-41h] BYREF
  struct _GUID TokenHandle; // [rsp+80h] [rbp-39h] BYREF
  DATA_BLOB pDataIn; // [rsp+90h] [rbp-29h] BYREF
  DATA_BLOB pDataOut; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v49; // [rsp+B0h] [rbp-9h]
  PSID *v50; // [rsp+B8h] [rbp-1h]
  BYTE *v51; // [rsp+C0h] [rbp+7h]
  void *v52; // [rsp+C8h] [rbp+Fh]
  wchar_t *v53; // [rsp+D0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+47h]

  v49 = -2LL;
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
      v18 = SystemSettings::DataModel::ExecuteAdminComObject(
              ForegroundWindow,
              (const WCHAR *)&stru_1803AF008,
              &GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692,
              &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
              &TokenHandle);
      v16 = v18;
      if ( v18 >= 0 )
      {
        TokenInformationLength = *((unsigned __int8 *)this + 312);
        v16 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, unsigned int, DWORD *, int *, const unsigned __int16 *, BYTE *, enum _CorpDeviceResult *))(**(_QWORD **)&TokenHandle.Data1 + 24LL))(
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
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x420,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&TokenHandle);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v11);
      v16 = v12;
    }
    if ( v12 >= 0 )
      RoUninitialize(v14, v13, v15);
    return (unsigned int)v16;
  }
  *(_QWORD *)&TokenHandle.Data1 = 0LL;
  v19 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((void **)&TokenHandle);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken(v19);
  v16 = CurrentUserToken;
  if ( CurrentUserToken < 0 )
  {
    v21 = (unsigned int)CurrentUserToken;
    v22 = 1065LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v21);
    goto LABEL_59;
  }
  TokenInformationLength = 0;
  GetTokenInformation(*(HANDLE *)&TokenHandle.Data1, TokenUser, 0LL, 0, &TokenInformationLength);
  v23 = TokenInformationLength;
  if ( !TokenInformationLength )
  {
    LastError = GetLastError();
    v16 = LastError;
    if ( LastError > 0 )
      v16 = (unsigned __int16)LastError | 0x80070000;
    if ( v16 < 0 )
    {
      v21 = (unsigned int)v16;
      v22 = 1073LL;
      goto LABEL_17;
    }
    v23 = TokenInformationLength;
  }
  v25 = (PSID *)operator new[](v23, (const struct std::nothrow_t *)&std::nothrow);
  v50 = v25;
  if ( GetTokenInformation(
         *(HANDLE *)&TokenHandle.Data1,
         TokenUser,
         v25,
         TokenInformationLength,
         &TokenInformationLength) )
  {
    goto LABEL_24;
  }
  v26 = GetLastError();
  v16 = v26;
  if ( v26 > 0 )
    v16 = (unsigned __int16)v26 | 0x80070000;
  if ( v16 >= 0 )
  {
LABEL_24:
    *(_QWORD *)TokenHandle.Data4 = 0LL;
    v27 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)TokenHandle.Data4);
    if ( !ConvertSidToStringSidW(*v25, (LPWSTR *)v27) )
    {
      v28 = GetLastError();
      v16 = v28;
      if ( v28 > 0 )
        v16 = (unsigned __int16)v28 | 0x80070000;
      if ( v16 < 0 )
      {
        v29 = 1088LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v16);
LABEL_56:
        if ( *(_QWORD *)TokenHandle.Data4 )
          LocalFree(*(HLOCAL *)TokenHandle.Data4);
        goto LABEL_58;
      }
    }
    pDataIn.cbData = 0;
    if ( a4 )
      pDataIn.pbData = a4;
    else
      pDataIn.pbData = (BYTE *)&PreviousValue;
    if ( !CryptProtectData(&pDataIn, 0LL, 0LL, 0LL, 0LL, 5u, &pDataOut) )
    {
      v30 = GetLastError();
      v16 = v30;
      if ( v30 > 0 )
        v16 = (unsigned __int16)v30 | 0x80070000;
      if ( v16 < 0 )
      {
        v29 = 1108LL;
        goto LABEL_37;
      }
    }
    pbData = pDataOut.pbData;
    v51 = pDataOut.pbData;
    v32 = (4 * pDataOut.cbData + 4) / 3 + 1;
    v33 = 2LL * v32;
    if ( !is_mul_ok(v32, 2uLL) )
      v33 = -1LL;
    v34 = operator new[](v33, (const struct std::nothrow_t *)&std::nothrow);
    v35 = v34;
    v52 = v34;
    if ( !v34 )
    {
      v16 = -2147024882;
      v36 = 2147942414LL;
      v37 = 1119LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v37,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)v36);
      goto LABEL_54;
    }
    v38 = base64encodeU(pDataOut.pbData, pDataOut.cbData, v34, v32);
    v16 = v38;
    if ( v38 < 0 )
    {
      v36 = (unsigned int)v38;
      v37 = 1121LL;
      goto LABEL_44;
    }
    v39 = (wchar_t *)operator new[](0x10002uLL, (const struct std::nothrow_t *)&std::nothrow);
    v53 = v39;
    if ( v39 )
    {
      v42 = StringCchPrintfW(
              v39,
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
              v35,
              *(_QWORD *)TokenHandle.Data4);
      v16 = v42;
      if ( v42 >= 0 )
      {
        v43 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                0LL,
                (const WCHAR *)v39);
        v16 = v43;
        if ( v43 >= 0 && (v43 & 0x1FFF0000) == 0x180000 )
        {
          *(_DWORD *)a7 = (unsigned __int16)v43;
          v16 = 0;
        }
        goto LABEL_53;
      }
      v40 = (unsigned int)v42;
      v41 = 1140LL;
    }
    else
    {
      v16 = -2147024882;
      v40 = 2147942414LL;
      v41 = 1124LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v41,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v40);
LABEL_53:
    operator delete[](v39);
LABEL_54:
    operator delete[](v35);
    if ( pbData )
      LocalFree(pbData);
    goto LABEL_56;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x438,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)(unsigned int)v16);
LABEL_58:
  operator delete[](v25);
LABEL_59:
  if ( (unsigned __int64)(*(_QWORD *)&TokenHandle.Data1 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(HANDLE *)&TokenHandle.Data1);
  return (unsigned int)v16;
}
