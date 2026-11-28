/*
 * XREFs of ?AddLocalPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801D6D24
 * Callers:
 *     ?Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DD750 (-Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@AddPinSettingAddLocalPin@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D1F1C (--$Start@$$$V@AddPinSettingAddLocalPin@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingAddLocalPin@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D472C (--1AddPinSettingAddLocalPin@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z @ 0x1801D710C (-CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z.c)
 *     ?SecureZeroMemory_scope_exit@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@Z$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@$0A@$$T@details@wil@@@details@wil@@@1@PEAX_K@Z @ 0x1801E06B4 (-SecureZeroMemory_scope_exit@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP.c)
 *     ?TranslateNameToStringSid@DataModel@SystemSettings@@YAJPEAGPEAPEAG@Z @ 0x1801EA730 (-TranslateNameToStringSid@DataModel@SystemSettings@@YAJPEAGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::AddLocalPin(
        SystemSettings::DataModel::CAddPinSetting *this,
        SystemSettings::DataModel *a2)
{
  HSTRING *v3; // r8
  int ResourceStringById; // eax
  unsigned int v5; // ebx
  HSTRING v6; // rcx
  HSTRING v7; // rdi
  WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v9; // r8
  int valid; // eax
  unsigned __int16 **v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  unsigned int *v15; // [rsp+40h] [rbp-C8h]
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-B8h] BYREF
  void *v18; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-A8h]
  void *v20; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-98h]
  unsigned __int16 v22[4]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v23; // [rsp+80h] [rbp-88h]
  _BYTE v24[320]; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v25[132]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int16 v26[520]; // [rsp+3D8h] [rbp+2D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+810h] [rbp+708h]

  v23 = -2LL;
  SignInOptionsPageTelemetry::AddPinSettingAddLocalPin::Start<>(
    (SignInOptionsPageTelemetry::AddPinSettingAddLocalPin *)v24,
    (char)a2);
  v26[0] = 0;
  *(_DWORD *)v22 = 513;
  LOWORD(v25[0]) = 0;
  *(_DWORD *)&v22[2] = 257;
  wil::SecureZeroMemory_scope_exit(&v20, v26, 1026LL);
  wil::SecureZeroMemory_scope_exit(&v18, v25, 514LL);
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
      2352LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)ResourceStringById);
    v6 = string;
LABEL_6:
    WindowsDeleteString(v6);
    string = 0LL;
    if ( v18 )
      memset(v18, 0, v19);
    if ( v20 )
      memset(v20, 0, v21);
    goto LABEL_23;
  }
  v7 = string;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  valid = SystemSettings::DataModel::CollectValidCredentials(a2, (HWND)StringRawBuffer, v9, v26, v22, v25, &v22[2], v15);
  v5 = valid;
  if ( valid < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      2353LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)valid);
LABEL_5:
    v6 = v7;
    goto LABEL_6;
  }
  hMem = 0LL;
  v12 = SystemSettings::DataModel::TranslateNameToStringSid(
          (SystemSettings::DataModel *)v26,
          (unsigned __int16 *)&hMem,
          v11);
  v5 = v12;
  if ( v12 < 0 )
  {
    v13 = 2356LL;
    goto LABEL_12;
  }
  v12 = NgcLocalAddCredential(hMem, v25, a2);
  v5 = v12;
  if ( v12 < 0 )
  {
    v13 = 2358LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v12);
    if ( hMem )
      LocalFree(hMem);
    goto LABEL_5;
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v24, 0);
  if ( hMem )
    LocalFree(hMem);
  WindowsDeleteString(v7);
  string = 0LL;
  if ( v18 )
    memset(v18, 0, v19);
  if ( v20 )
    memset(v20, 0, v21);
  v5 = 0;
LABEL_23:
  SignInOptionsPageTelemetry::AddPinSettingAddLocalPin::~AddPinSettingAddLocalPin((SignInOptionsPageTelemetry::AddPinSettingAddLocalPin *)v24);
  return v5;
}
