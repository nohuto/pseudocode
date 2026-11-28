/*
 * XREFs of ?InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18020BBBC
 * Callers:
 *     ?Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A8F0 (-Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$Start@$$V@InvokeLocalPinReset@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCEF4 (--$Start@$$V@InvokeLocalPinReset@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1InvokeLocalPinReset@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200DFC (--1InvokeLocalPinReset@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z @ 0x18020264C (-CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z.c)
 *     ?InvokeSecondaryAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020BF78 (-InvokeSecondaryAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?SecureZeroMemory_scope_exit@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@Z$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@$0A@$$T@details@wil@@@details@wil@@@1@PEAX_K@Z @ 0x18020DAEC (-SecureZeroMemory_scope_exit@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?TranslateNameToStringSid@DataModel@SystemSettings@@YAJPEAGPEAPEAG@Z @ 0x180217E80 (-TranslateNameToStringSid@DataModel@SystemSettings@@YAJPEAGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::InvokeLocalPinReset(
        SystemSettings::DataModel *this,
        HWND a2,
        const unsigned __int16 *a3)
{
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  HSTRING v8; // rcx
  HSTRING v9; // rdi
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v11; // r8
  int valid; // eax
  unsigned __int16 **v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  HWND v16; // rdx
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-B8h] BYREF
  void *v20; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp-A8h]
  void *v22; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp-98h]
  unsigned __int16 v24[4]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v25; // [rsp+80h] [rbp-88h]
  _BYTE v26[320]; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v27[132]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int16 v28[520]; // [rsp+3D8h] [rbp+2D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+820h] [rbp+718h]

  v25 = -2LL;
  SignInOptionsPageTelemetry::InvokeLocalPinReset::Start<>((SignInOptionsPageTelemetry::InvokeLocalPinReset *)v26);
  v28[0] = 0;
  *(_DWORD *)&v24[2] = 513;
  LOWORD(v27[0]) = 0;
  *(_DWORD *)v24 = 257;
  wil::SecureZeroMemory_scope_exit(&v22, v28, 1026LL);
  wil::SecureZeroMemory_scope_exit(&v20, v27, 514LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Users_CredentialPromptMessage",
                         &string,
                         v5);
  v7 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)ResourceStringById);
    v8 = string;
LABEL_6:
    WindowsDeleteString(v8);
    string = 0LL;
    if ( v20 )
      memset(v20, 0, v21);
    if ( v22 )
      memset(v22, 0, v23);
    goto LABEL_27;
  }
  v9 = string;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  valid = SystemSettings::DataModel::CollectValidCredentials(
            this,
            StringRawBuffer,
            v11,
            (WCHAR *)v28,
            &v24[2],
            v27,
            v24);
  v7 = valid;
  if ( valid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)valid);
LABEL_5:
    v8 = v9;
    goto LABEL_6;
  }
  hMem = 0LL;
  v14 = SystemSettings::DataModel::TranslateNameToStringSid(
          (SystemSettings::DataModel *)v28,
          (unsigned __int16 *)&hMem,
          v13);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 431LL;
    goto LABEL_12;
  }
  v14 = NgcLocalRemoveCredential(a2, 1LL);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 433LL;
    goto LABEL_12;
  }
  v14 = NgcLocalAddCredential(hMem, v27, this);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 434LL;
    goto LABEL_12;
  }
  v14 = SystemSettings::DataModel::InvokeSecondaryAADPinReset((HWND)this, v16);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 436LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v14);
    if ( hMem )
      LocalFree(hMem);
    goto LABEL_5;
  }
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v26, 0LL);
  if ( hMem )
    LocalFree(hMem);
  WindowsDeleteString(v9);
  string = 0LL;
  if ( v20 )
    memset(v20, 0, v21);
  if ( v22 )
    memset(v22, 0, v23);
  v7 = 0;
LABEL_27:
  SignInOptionsPageTelemetry::InvokeLocalPinReset::~InvokeLocalPinReset((SignInOptionsPageTelemetry::InvokeLocalPinReset *)v26);
  return v7;
}
