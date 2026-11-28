/*
 * XREFs of ?InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801DF874
 * Callers:
 *     ?Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE800 (-Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@InvokeAdConnectedPinReset@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D211C (--$Start@$$$V@InvokeAdConnectedPinReset@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1InvokeAdConnectedPinReset@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D52E8 (--1InvokeAdConnectedPinReset@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z @ 0x1801D710C (-CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z.c)
 *     ?InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801DFB50 (-InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?SecureZeroMemory_scope_exit@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@Z$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@$0A@$$T@details@wil@@@details@wil@@@1@PEAX_K@Z @ 0x1801E06B4 (-SecureZeroMemory_scope_exit@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP.c)
 *     ?TranslateNameToStringSid@DataModel@SystemSettings@@YAJPEAGPEAPEAG@Z @ 0x1801EA730 (-TranslateNameToStringSid@DataModel@SystemSettings@@YAJPEAGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::InvokeAdConnectedPinReset(SystemSettings::DataModel *this, HWND a2)
{
  HSTRING *v3; // r8
  int ResourceStringById; // eax
  unsigned int v5; // ebx
  HSTRING v6; // rcx
  HSTRING v7; // rdi
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v9; // r8
  int valid; // eax
  const unsigned __int16 *v11; // r8
  __int64 v12; // rdx
  unsigned __int16 **v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  void *v18; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v19; // [rsp+58h] [rbp-B0h]
  void *v20; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp-A0h]
  HLOCAL hMem; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 v23[4]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v24; // [rsp+80h] [rbp-88h]
  _BYTE v25[320]; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v26[132]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int16 v27[520]; // [rsp+3D8h] [rbp+2D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+810h] [rbp+708h]

  v24 = -2LL;
  SignInOptionsPageTelemetry::InvokeAdConnectedPinReset::Start<>(
    (SignInOptionsPageTelemetry::InvokeAdConnectedPinReset *)v25,
    (char)a2);
  v27[0] = 0;
  *(_DWORD *)&v23[2] = 513;
  LOWORD(v26[0]) = 0;
  *(_DWORD *)v23 = 257;
  wil::SecureZeroMemory_scope_exit(&v20, v27, 1026LL);
  wil::SecureZeroMemory_scope_exit(&v18, v26, 514LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Users_CredentialPromptMessage",
                         &string,
                         v3);
  v5 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      329LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)ResourceStringById);
    v6 = string;
LABEL_7:
    WindowsDeleteString(v6);
    string = 0LL;
    if ( v18 )
      memset(v18, 0, v19);
    if ( v20 )
      memset(v20, 0, v21);
    goto LABEL_26;
  }
  v7 = string;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  valid = SystemSettings::DataModel::CollectValidCredentials(this, StringRawBuffer, v9, (WCHAR *)v27, &v23[2], v26, v23);
  v5 = valid;
  if ( valid < 0 )
  {
    v12 = 330LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)valid);
LABEL_6:
    v6 = v7;
    goto LABEL_7;
  }
  valid = SystemSettings::DataModel::InvokeCXH((HWND)this, (HWND)&stru_180327CD0, v11);
  v5 = valid;
  if ( valid < 0 )
  {
    v12 = 333LL;
    goto LABEL_5;
  }
  hMem = 0LL;
  v14 = SystemSettings::DataModel::TranslateNameToStringSid(
          (SystemSettings::DataModel *)v27,
          (unsigned __int16 *)&hMem,
          v13);
  v5 = v14;
  if ( v14 < 0 )
  {
    v15 = 337LL;
    goto LABEL_15;
  }
  v14 = NgcLocalAddCredential(hMem, v26, this);
  v5 = v14;
  if ( v14 < 0 )
  {
    v15 = 338LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v14);
    if ( hMem )
      LocalFree(hMem);
    goto LABEL_6;
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v25, 0);
  if ( hMem )
    LocalFree(hMem);
  WindowsDeleteString(v7);
  string = 0LL;
  if ( v18 )
    memset(v18, 0, v19);
  if ( v20 )
    memset(v20, 0, v21);
  v5 = 0;
LABEL_26:
  SignInOptionsPageTelemetry::InvokeAdConnectedPinReset::~InvokeAdConnectedPinReset((SignInOptionsPageTelemetry::InvokeAdConnectedPinReset *)v25);
  return v5;
}
