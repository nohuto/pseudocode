/*
 * XREFs of ?CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z @ 0x18020264C
 * Callers:
 *     ?InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020B86C (-InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18020BBBC (-InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?VerifyUserCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x180218384 (-VerifyUserCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@details@0@$$QEAV_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@Z @ 0x1800429E8 (--$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_db12a.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180052564 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??$ScopeExit@V_lambda_84cfb4466993b71d2f03ff64486efed3_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_84cfb4466993b71d2f03ff64486efed3_@@@details@0@$$QEAV_lambda_84cfb4466993b71d2f03ff64486efed3_@@@Z @ 0x1801FCA84 (--$ScopeExit@V_lambda_84cfb4466993b71d2f03ff64486efed3_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_84cfb.c)
 *     ?ValidatePassword@DataModel@SystemSettings@@YAJPEBG0@Z @ 0x180218254 (-ValidatePassword@DataModel@SystemSettings@@YAJPEBG0@Z.c)
 *     CoCreateInstanceAsSystem @ 0x18027C120 (CoCreateInstanceAsSystem.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CollectValidCredentials(
        SystemSettings::DataModel *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        WCHAR *a4,
        unsigned __int16 *a5,
        unsigned int *pszPassword,
        unsigned __int16 *a7)
{
  int LastError; // ebx
  __int64 v10; // rax
  signed int v11; // ebx
  WCHAR *v12; // rdi
  void *v13; // rax
  const char *v14; // r9
  signed int v15; // eax
  const unsigned __int16 *v16; // r8
  HRESULT v17; // eax
  int v18; // eax
  const char *v19; // r9
  LPVOID *v20; // rdx
  LPVOID *v21; // r8
  LPVOID *v22; // rdx
  LPVOID *v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  LPVOID *v26; // rdx
  LPVOID *v27; // rdx
  DWORD ulInAuthBufferSize; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcchMaxPassword; // [rsp+54h] [rbp-ACh] BYREF
  ULONG cbAuthBuffer; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pcchMaxUserName; // [rsp+5Ch] [rbp-A4h] BYREF
  IUnknown *pProxy; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v34; // [rsp+68h] [rbp-98h] BYREF
  PVOID v35; // [rsp+70h] [rbp-90h] BYREF
  ULONG AuthenticationPackage; // [rsp+78h] [rbp-88h] BYREF
  LPCVOID pvInAuthBuffer; // [rsp+80h] [rbp-80h] BYREF
  PVOID pAuthBuffer; // [rsp+88h] [rbp-78h] BYREF
  STRING PackageName; // [rsp+90h] [rbp-70h] BYREF
  HANDLE LsaHandle; // [rsp+A0h] [rbp-60h] BYREF
  void **v41; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v42; // [rsp+B0h] [rbp-50h]
  char v43; // [rsp+B8h] [rbp-48h]
  void **v44; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD *v45; // [rsp+C8h] [rbp-38h]
  char v46; // [rsp+D0h] [rbp-30h]
  void **v47; // [rsp+D8h] [rbp-28h] BYREF
  _DWORD *v48; // [rsp+E0h] [rbp-20h]
  char v49; // [rsp+E8h] [rbp-18h]
  const WCHAR *v50; // [rsp+F0h] [rbp-10h]
  HANDLE v51; // [rsp+F8h] [rbp-8h] BYREF
  char v52; // [rsp+100h] [rbp+0h]
  __int128 v53; // [rsp+108h] [rbp+8h] BYREF
  __int128 v54; // [rsp+118h] [rbp+18h] BYREF
  __int128 v55; // [rsp+128h] [rbp+28h] BYREF
  _CREDUI_INFOW pUiInfo; // [rsp+138h] [rbp+38h] BYREF
  __int64 v57; // [rsp+160h] [rbp+60h]
  char v58[16]; // [rsp+168h] [rbp+68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v57 = -2LL;
  v50 = a2;
  memset_0(pszPassword, 0, *(unsigned int *)a7);
  if ( LsaConnectUntrusted(&LsaHandle) )
  {
    LastError = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)0x80004005LL);
  }
  else
  {
    v35 = LsaHandle;
    wil::ScopeExit<_lambda_db12aa4ea2e318fe0d67066dae61f231_>((__int64)&v51, &v35);
    strcpy(v58, "Negotiate");
    PackageName.Length = 0;
    *(_QWORD *)&PackageName.MaximumLength = 0LL;
    PackageName.Buffer = v58;
    v10 = -1LL;
    do
      ++v10;
    while ( v58[v10] );
    PackageName.MaximumLength = v10;
    PackageName.Length = v10;
    if ( LsaLookupAuthenticationPackage(LsaHandle, &PackageName, &AuthenticationPackage) )
    {
      LastError = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)0x80004005LL);
    }
    else
    {
      v11 = 0;
      *(_QWORD *)&v53 = &pvInAuthBuffer;
      *((_QWORD *)&v53 + 1) = &ulInAuthBufferSize;
      while ( 1 )
      {
        pvInAuthBuffer = 0LL;
        ulInAuthBufferSize = 0;
        wil::ScopeExit<_lambda_84cfb4466993b71d2f03ff64486efed3_>((__int64)&v47, &v53);
        SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
        v12 = pszUserName;
        if ( !CredPackAuthenticationBufferW(0, pszUserName, (LPWSTR)&PreviousValue, 0LL, &ulInAuthBufferSize) )
        {
          v13 = CoTaskMemAlloc(ulInAuthBufferSize);
          pvInAuthBuffer = v13;
          if ( !v13 )
          {
            LastError = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE9,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
              (const char *)0x8007000ELL);
            goto LABEL_59;
          }
          if ( !CredPackAuthenticationBufferW(0, v12, (LPWSTR)&PreviousValue, (PBYTE)v13, &ulInAuthBufferSize) )
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0xEA,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
                          v14);
            goto LABEL_59;
          }
        }
        memset_0(&pUiInfo, 0, sizeof(pUiInfo));
        pUiInfo.cbSize = 40;
        pUiInfo.hwndParent = (HWND)this;
        pUiInfo.pszCaptionText = v50;
        pUiInfo.pszMessageText = &PreviousValue;
        *(_QWORD *)&v54 = &pAuthBuffer;
        *((_QWORD *)&v54 + 1) = &cbAuthBuffer;
        wil::ScopeExit<_lambda_84cfb4466993b71d2f03ff64486efed3_>((__int64)&v44, &v54);
        if ( (v11 & 0x1FFF0000) == 0x70000 )
          v11 = (unsigned __int16)v11;
        v15 = CredUIPromptForWindowsCredentialsW(
                &pUiInfo,
                v11,
                &AuthenticationPackage,
                pvInAuthBuffer,
                ulInAuthBufferSize,
                &pAuthBuffer,
                &cbAuthBuffer,
                0LL,
                0x8000021u);
        LastError = v15;
        if ( v15 )
          break;
        pcchMaxUserName = *(_DWORD *)a5;
        pcchMaxPassword = *(_DWORD *)a7;
        if ( !CredUnPackAuthenticationBufferW(
                1u,
                pAuthBuffer,
                cbAuthBuffer,
                a4,
                &pcchMaxUserName,
                0LL,
                0LL,
                (LPWSTR)pszPassword,
                &pcchMaxPassword) )
        {
          if ( GetLastError() != 775 )
          {
            LastError = -2147467259;
            v25 = 280LL;
            goto LABEL_54;
          }
          if ( pcchMaxPassword > *(_DWORD *)a7 )
          {
            LastError = -2147024774;
            v25 = 281LL;
LABEL_54:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v25,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
              (const char *)(unsigned int)LastError);
            goto LABEL_55;
          }
          pProxy = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
          v17 = CoCreateInstanceAsSystem(
                  &CLSID_FingerprintSettingsHandler,
                  &GUID_349939ac_c9dd_4d96_a299_c019379de564,
                  &pProxy);
          LastError = v17;
          if ( v17 < 0 )
          {
            v24 = 283LL;
            goto LABEL_46;
          }
          v17 = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, 0LL, 0, 3u, 0LL, 0);
          LastError = v17;
          if ( v17 < 0 )
          {
            v24 = 284LL;
LABEL_46:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v24,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
              (const char *)(unsigned int)v17);
            goto LABEL_47;
          }
          *(_QWORD *)&v55 = &v35;
          *((_QWORD *)&v55 + 1) = &v34;
          wil::ScopeExit<_lambda_84cfb4466993b71d2f03ff64486efed3_>((__int64)&v41, &v55);
          v18 = ((__int64 (__fastcall *)(IUnknown *, PVOID, _QWORD, PVOID *, DWORD *))pProxy->__vftable[1].AddRef)(
                  pProxy,
                  pAuthBuffer,
                  cbAuthBuffer,
                  &v35,
                  &v34);
          LastError = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x128,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
              (const char *)(unsigned int)v18);
LABEL_40:
            if ( v43 )
            {
              v43 = 0;
              v23 = v41;
              if ( *v41 )
              {
                if ( *v42 )
                {
                  memset(*v41, 0, (unsigned int)*v42);
                  CoTaskMemFree(*v23);
                }
              }
            }
LABEL_47:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
            goto LABEL_55;
          }
          if ( !CredUnPackAuthenticationBufferW(
                  1u,
                  v35,
                  v34,
                  a4,
                  &pcchMaxUserName,
                  0LL,
                  0LL,
                  (LPWSTR)pszPassword,
                  &pcchMaxPassword) )
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x131,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
                          v19);
            goto LABEL_40;
          }
          if ( v43 )
          {
            v43 = 0;
            v20 = v41;
            if ( *v41 )
            {
              if ( *v42 )
              {
                memset(*v41, 0, (unsigned int)*v42);
                CoTaskMemFree(*v20);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
        }
        v11 = SystemSettings::DataModel::ValidatePassword(
                (SystemSettings::DataModel *)a4,
                (const unsigned __int16 *)pszPassword,
                v16);
        if ( v46 )
        {
          v46 = 0;
          v21 = v44;
          if ( *v44 )
          {
            if ( *v45 )
            {
              memset(*v44, 0, (unsigned int)*v45);
              CoTaskMemFree(*v21);
            }
          }
        }
        if ( v49 )
        {
          v49 = 0;
          v22 = v47;
          if ( *v47 )
          {
            if ( *v48 )
            {
              memset(*v47, 0, (unsigned int)*v48);
              CoTaskMemFree(*v22);
            }
          }
        }
        if ( v11 >= 0 )
        {
          *(_DWORD *)a5 = pcchMaxUserName;
          *(_DWORD *)a7 = pcchMaxPassword;
          LastError = 0;
          goto LABEL_63;
        }
      }
      if ( v15 > 0 )
        LastError = (unsigned __int16)v15 | 0x80070000;
      if ( LastError < 0 )
      {
        v25 = 264LL;
        goto LABEL_54;
      }
LABEL_55:
      if ( v46 )
      {
        v46 = 0;
        v26 = v44;
        if ( *v44 )
        {
          if ( *v45 )
          {
            memset(*v44, 0, (unsigned int)*v45);
            CoTaskMemFree(*v26);
          }
        }
      }
LABEL_59:
      if ( v49 )
      {
        v49 = 0;
        v27 = v47;
        if ( *v47 )
        {
          if ( *v48 )
          {
            memset(*v47, 0, (unsigned int)*v48);
            CoTaskMemFree(*v27);
          }
        }
      }
    }
LABEL_63:
    if ( v52 )
    {
      v52 = 0;
      LsaDeregisterLogonProcess(v51);
    }
  }
  return (unsigned int)LastError;
}
