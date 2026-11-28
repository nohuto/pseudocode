/*
 * XREFs of ?CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z @ 0x1801D710C
 * Callers:
 *     ?AddLocalPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801D6D24 (-AddLocalPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801DF874 (-InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801DFBB0 (-InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?VerifyUserCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801EABFC (-VerifyUserCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?_AddAdPin@CAddPinSetting@DataModel@SystemSettings@@AEAAJPEAUHWND__@@_N@Z @ 0x1801EADA8 (-_AddAdPin@CAddPinSetting@DataModel@SystemSettings@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C5A20 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$ScopeExit@V_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@details@0@$$QEAV_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@Z @ 0x1801D1E24 (--$ScopeExit@V_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e704d.c)
 *     ?ValidatePassword@DataModel@SystemSettings@@YAJPEBG0@Z @ 0x1801EAACC (-ValidatePassword@DataModel@SystemSettings@@YAJPEBG0@Z.c)
 *     ??$ScopeExit@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@details@0@$$QEAV_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@Z @ 0x1801F5ED0 (--$ScopeExit@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_a5ecf.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     CoCreateInstanceAsSystem @ 0x1802087CC (CoCreateInstanceAsSystem.c)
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
  int LastErrorPreRelease; // ebx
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
  DWORD pcchMaxUserName; // [rsp+58h] [rbp-A8h] BYREF
  ULONG cbAuthBuffer; // [rsp+5Ch] [rbp-A4h] BYREF
  IUnknown *pProxy; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v34; // [rsp+68h] [rbp-98h] BYREF
  PVOID v35; // [rsp+70h] [rbp-90h] BYREF
  LPCVOID pvInAuthBuffer; // [rsp+78h] [rbp-88h] BYREF
  ULONG AuthenticationPackage; // [rsp+80h] [rbp-80h] BYREF
  STRING PackageName; // [rsp+88h] [rbp-78h] BYREF
  PVOID pAuthBuffer; // [rsp+98h] [rbp-68h] BYREF
  void **v40; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v41; // [rsp+A8h] [rbp-58h]
  char v42; // [rsp+B0h] [rbp-50h]
  void **v43; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD *v44; // [rsp+C0h] [rbp-40h]
  char v45; // [rsp+C8h] [rbp-38h]
  HANDLE LsaHandle; // [rsp+D0h] [rbp-30h] BYREF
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
    LastErrorPreRelease = -2147467259;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      171LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)0x80004005LL);
  }
  else
  {
    v35 = LsaHandle;
    wil::ScopeExit<_lambda_a5ecf21bde083ff0d786a1021db9ca8e_>(&v51, &v35);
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
      LastErrorPreRelease = -2147467259;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        182LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)0x80004005LL);
    }
    else
    {
      v11 = 0;
      *(_QWORD *)&v54 = &pvInAuthBuffer;
      *((_QWORD *)&v54 + 1) = &ulInAuthBufferSize;
      while ( 1 )
      {
        pvInAuthBuffer = 0LL;
        ulInAuthBufferSize = 0;
        wil::ScopeExit<_lambda_e704dd7f2b21478667822b1ecf2ffbc7_>((__int64)&v40, &v54);
        SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
        v12 = pszUserName;
        if ( !CredPackAuthenticationBufferW(0, pszUserName, (LPWSTR)&pszDefault, 0LL, &ulInAuthBufferSize) )
        {
          v13 = CoTaskMemAlloc(ulInAuthBufferSize);
          pvInAuthBuffer = v13;
          if ( !v13 )
          {
            LastErrorPreRelease = -2147024882;
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              205LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
              (const char *)0x8007000ELL);
            goto LABEL_59;
          }
          if ( !CredPackAuthenticationBufferW(0, v12, (LPWSTR)&pszDefault, (PBYTE)v13, &ulInAuthBufferSize) )
          {
            LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                    retaddr,
                                    (void *)0xCE,
                                    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
                                    v14);
            goto LABEL_59;
          }
        }
        memset_0(&pUiInfo, 0, sizeof(pUiInfo));
        pUiInfo.cbSize = 40;
        pUiInfo.hwndParent = (HWND)this;
        pUiInfo.pszCaptionText = v50;
        pUiInfo.pszMessageText = &pszDefault;
        *(_QWORD *)&v55 = &pAuthBuffer;
        *((_QWORD *)&v55 + 1) = &cbAuthBuffer;
        wil::ScopeExit<_lambda_e704dd7f2b21478667822b1ecf2ffbc7_>((__int64)&v47, &v55);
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
        LastErrorPreRelease = v15;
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
            LastErrorPreRelease = -2147467259;
            v25 = 252LL;
            goto LABEL_54;
          }
          if ( pcchMaxPassword > *(_DWORD *)a7 )
          {
            LastErrorPreRelease = -2147024774;
            v25 = 253LL;
LABEL_54:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              v25,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
              (const char *)(unsigned int)LastErrorPreRelease);
            goto LABEL_55;
          }
          pProxy = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
          v17 = CoCreateInstanceAsSystem(
                  &CLSID_FingerprintSettingsHandler,
                  &GUID_349939ac_c9dd_4d96_a299_c019379de564,
                  &pProxy);
          LastErrorPreRelease = v17;
          if ( v17 < 0 )
          {
            v24 = 255LL;
            goto LABEL_46;
          }
          v17 = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, 0LL, 0, 3u, 0LL, 0);
          LastErrorPreRelease = v17;
          if ( v17 < 0 )
          {
            v24 = 256LL;
LABEL_46:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              v24,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
              (const char *)(unsigned int)v17);
            goto LABEL_47;
          }
          *(_QWORD *)&v53 = &v35;
          *((_QWORD *)&v53 + 1) = &v34;
          wil::ScopeExit<_lambda_e704dd7f2b21478667822b1ecf2ffbc7_>((__int64)&v43, &v53);
          v18 = ((__int64 (__fastcall *)(IUnknown *, PVOID, _QWORD, PVOID *, DWORD *))pProxy->__vftable[1].AddRef)(
                  pProxy,
                  pAuthBuffer,
                  cbAuthBuffer,
                  &v35,
                  &v34);
          LastErrorPreRelease = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              268LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
              (const char *)(unsigned int)v18);
LABEL_40:
            if ( v45 )
            {
              v45 = 0;
              v23 = v43;
              if ( *v43 )
              {
                if ( *v44 )
                {
                  memset(*v43, 0, (unsigned int)*v44);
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
            LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                    retaddr,
                                    (void *)0x115,
                                    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
                                    v19);
            goto LABEL_40;
          }
          if ( v45 )
          {
            v45 = 0;
            v20 = v43;
            if ( *v43 )
            {
              if ( *v44 )
              {
                memset(*v43, 0, (unsigned int)*v44);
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
        if ( v49 )
        {
          v49 = 0;
          v21 = v47;
          if ( *v47 )
          {
            if ( *v48 )
            {
              memset(*v47, 0, (unsigned int)*v48);
              CoTaskMemFree(*v21);
            }
          }
        }
        if ( v42 )
        {
          v42 = 0;
          v22 = v40;
          if ( *v40 )
          {
            if ( *v41 )
            {
              memset(*v40, 0, (unsigned int)*v41);
              CoTaskMemFree(*v22);
            }
          }
        }
        if ( v11 >= 0 )
        {
          *(_DWORD *)a5 = pcchMaxUserName;
          *(_DWORD *)a7 = pcchMaxPassword;
          LastErrorPreRelease = 0;
          goto LABEL_63;
        }
      }
      if ( v15 > 0 )
        LastErrorPreRelease = (unsigned __int16)v15 | 0x80070000;
      if ( LastErrorPreRelease < 0 )
      {
        v25 = 236LL;
        goto LABEL_54;
      }
LABEL_55:
      if ( v49 )
      {
        v49 = 0;
        v26 = v47;
        if ( *v47 )
        {
          if ( *v48 )
          {
            memset(*v47, 0, (unsigned int)*v48);
            CoTaskMemFree(*v26);
          }
        }
      }
LABEL_59:
      if ( v42 )
      {
        v42 = 0;
        v27 = v40;
        if ( *v40 )
        {
          if ( *v41 )
          {
            memset(*v40, 0, (unsigned int)*v41);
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
  return (unsigned int)LastErrorPreRelease;
}
