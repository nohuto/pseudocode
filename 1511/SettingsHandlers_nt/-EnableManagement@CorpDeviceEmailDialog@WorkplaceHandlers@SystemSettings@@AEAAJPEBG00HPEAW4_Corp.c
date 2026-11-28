/*
 * XREFs of ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HPEAW4_CorpDeviceResult@@@Z @ 0x180181E24
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801808C4 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ @ 0x1800431C8 (-IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x18011C828 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18017FFA4 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18017FFFC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x180182540 (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 *     ?ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180183B10 (-ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     base64encodeU @ 0x180274D44 (base64encodeU.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
        BYTE *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        BYTE *a4,
        int a5,
        enum _CorpDeviceResult *a6)
{
  enum _CorpDeviceResult *v9; // r15
  int v10; // eax
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // ebx
  SystemSettings::DataModel *ForegroundWindow; // rax
  int v17; // eax
  void **v19; // rax
  int CurrentUserToken; // eax
  signed int v21; // edi
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  DWORD v24; // eax
  signed int LastError; // eax
  PSID *v26; // r14
  signed int v27; // eax
  void **v28; // rax
  signed int v29; // eax
  __int64 v30; // rdx
  signed int v31; // eax
  BYTE *pbData; // rbx
  DWORD v33; // edi
  size_t v34; // rax
  void *v35; // rax
  void *v36; // rsi
  __int64 v37; // r9
  __int64 v38; // rdx
  int v39; // eax
  struct _SHELLEXECUTEINFOW *v40; // rdx
  int v41; // eax
  DWORD TokenInformationLength; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID TokenHandle; // [rsp+78h] [rbp-88h] BYREF
  DATA_BLOB pDataIn; // [rsp+88h] [rbp-78h] BYREF
  BYTE *v45; // [rsp+98h] [rbp-68h]
  BYTE *v46; // [rsp+A0h] [rbp-60h]
  const unsigned __int16 *v47; // [rsp+A8h] [rbp-58h]
  const unsigned __int16 *v48; // [rsp+B0h] [rbp-50h]
  DATA_BLOB pDataOut; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v50; // [rsp+C8h] [rbp-38h]
  int v51; // [rsp+D0h] [rbp-30h] BYREF
  int v52; // [rsp+D4h] [rbp-2Ch] BYREF
  __int64 v53; // [rsp+D8h] [rbp-28h]
  const wchar_t *v54; // [rsp+E0h] [rbp-20h]
  const wchar_t *v55; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v56; // [rsp+F0h] [rbp-10h]
  unsigned __int16 v57[32776]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+101A8h] [rbp+100A8h]

  v50 = -2LL;
  v45 = a4;
  v48 = a3;
  v47 = a2;
  v46 = this;
  v9 = a6;
  *(_QWORD *)&pDataIn.cbData = a6;
  if ( !SystemSettings::DataModel::IsPPIEditionInline((SystemSettings::DataModel *)this) )
  {
    v10 = RoInitialize(1LL);
    v11 = v10;
    *(_DWORD *)TokenHandle.Data4 = v10;
    if ( v10 >= 0 )
    {
      *(_QWORD *)&TokenHandle.Data1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&TokenHandle);
      ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
      v17 = SystemSettings::DataModel::ExecuteAdminComObject(
              ForegroundWindow,
              (const wchar_t *)&stru_18031EC38,
              &GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692,
              &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
              &TokenHandle);
      v15 = v17;
      if ( v17 >= 0 )
      {
        TokenInformationLength = this[296];
        v15 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, DWORD *, int *, const unsigned __int16 *, BYTE *, _QWORD))(**(_QWORD **)&TokenHandle.Data1 + 24LL))(
                *(_QWORD *)&TokenHandle.Data1,
                v47,
                *((_QWORD *)this + 47),
                *((_QWORD *)this + 50),
                *((_QWORD *)this + 60),
                *((_QWORD *)this + 57),
                *((_DWORD *)v46 + 112),
                &TokenInformationLength,
                &a5,
                v48,
                v45,
                *(_QWORD *)&pDataIn.cbData);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          1034LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&TokenHandle);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        1032LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v10);
      v15 = v11;
    }
    if ( v11 >= 0 )
      RoUninitialize(v13, v12, v14);
    return v15;
  }
  *(_QWORD *)&TokenHandle.Data1 = 0LL;
  v19 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((void **)&TokenHandle);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken(v19);
  v21 = CurrentUserToken;
  if ( CurrentUserToken >= 0 )
  {
    TokenInformationLength = 0;
    GetTokenInformation(*(HANDLE *)&TokenHandle.Data1, TokenUser, 0LL, 0, &TokenInformationLength);
    v24 = TokenInformationLength;
    if ( !TokenInformationLength )
    {
      LastError = GetLastError();
      v21 = LastError;
      if ( LastError > 0 )
        v21 = (unsigned __int16)LastError | 0x80070000;
      if ( v21 < 0 )
      {
        v22 = (unsigned int)v21;
        v23 = 1051LL;
        goto LABEL_18;
      }
      v24 = TokenInformationLength;
    }
    v26 = (PSID *)operator new[](v24, (const struct std::nothrow_t *)&std::nothrow);
    v47 = (const unsigned __int16 *)v26;
    if ( !GetTokenInformation(
            *(HANDLE *)&TokenHandle.Data1,
            TokenUser,
            v26,
            TokenInformationLength,
            &TokenInformationLength) )
    {
      v27 = GetLastError();
      v21 = v27;
      if ( v27 > 0 )
        v21 = (unsigned __int16)v27 | 0x80070000;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          1058LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v21);
LABEL_56:
        operator delete[](v26);
        goto LABEL_57;
      }
    }
    *(_QWORD *)TokenHandle.Data4 = 0LL;
    v28 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)TokenHandle.Data4);
    if ( !ConvertSidToStringSidW(*v26, (LPWSTR *)v28) )
    {
      v29 = GetLastError();
      v21 = v29;
      if ( v29 > 0 )
        v21 = (unsigned __int16)v29 | 0x80070000;
      if ( v21 < 0 )
      {
        v30 = 1066LL;
LABEL_38:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v30,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v21);
LABEL_54:
        if ( *(_QWORD *)TokenHandle.Data4 )
          LocalFree(*(HLOCAL *)TokenHandle.Data4);
        goto LABEL_56;
      }
    }
    pDataIn.cbData = 0;
    if ( a4 )
      pDataIn.pbData = a4;
    else
      pDataIn.pbData = (BYTE *)&pszDefault;
    if ( !CryptProtectData(&pDataIn, 0LL, 0LL, 0LL, 0LL, 5u, &pDataOut) )
    {
      v31 = GetLastError();
      v21 = v31;
      if ( v31 > 0 )
        v21 = (unsigned __int16)v31 | 0x80070000;
      if ( v21 < 0 )
      {
        v30 = 1086LL;
        goto LABEL_38;
      }
    }
    pbData = pDataOut.pbData;
    v46 = pDataOut.pbData;
    v33 = (4 * pDataOut.cbData + 4) / 3 + 1;
    v34 = 2LL * v33;
    if ( !is_mul_ok(v33, 2uLL) )
      v34 = -1LL;
    v35 = operator new[](v34, (const struct std::nothrow_t *)&std::nothrow);
    v36 = v35;
    v45 = (BYTE *)v35;
    if ( v35 )
    {
      v39 = base64encodeU(pDataOut.pbData, pDataOut.cbData, v35, v33);
      v21 = v39;
      if ( v39 >= 0 )
      {
        v39 = StringCchPrintfW(
                v57,
                32769LL,
                L"CorpDeviceEnable %s %s %s %s %s %d %d %d $%s %s %s",
                a2,
                *((_QWORD *)this + 47),
                *((_QWORD *)this + 50),
                *((_QWORD *)this + 60),
                *((_QWORD *)this + 57),
                *((_DWORD *)this + 112),
                this[296] != 0,
                a5 != 0,
                v48,
                v36,
                *(_QWORD *)TokenHandle.Data4);
        v21 = v39;
        if ( v39 >= 0 )
        {
          v51 = 112;
          memset_0(&v52, 0, 0x6CuLL);
          v54 = L"runas";
          v55 = L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
          v52 = 512;
          v56 = v57;
          v53 = 0LL;
          v41 = SystemSettings::DataModel::ShellExecuteExWaitHr((SystemSettings::DataModel *)&v51, v40);
          v21 = v41;
          if ( v41 >= 0 && (v41 & 0x1FFF0000) == 0x180000 )
          {
            *(_DWORD *)v9 = (unsigned __int16)v41;
            v21 = 0;
          }
          goto LABEL_52;
        }
        v38 = 1116LL;
      }
      else
      {
        v38 = 1099LL;
      }
      v37 = (unsigned int)v39;
    }
    else
    {
      v21 = -2147024882;
      v37 = 2147942414LL;
      v38 = 1097LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v38,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v37);
LABEL_52:
    operator delete[](v36);
    if ( pbData )
      LocalFree(pbData);
    goto LABEL_54;
  }
  v22 = (unsigned int)CurrentUserToken;
  v23 = 1043LL;
LABEL_18:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v23,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)v22);
LABEL_57:
  if ( (unsigned __int64)(*(_QWORD *)&TokenHandle.Data1 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(HANDLE *)&TokenHandle.Data1);
  return (unsigned int)v21;
}
