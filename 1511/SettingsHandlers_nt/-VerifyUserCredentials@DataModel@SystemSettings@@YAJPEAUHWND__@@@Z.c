/*
 * XREFs of ?VerifyUserCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801EABFC
 * Callers:
 *     ?Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE270 (-Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z @ 0x1801D710C (-CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z.c)
 *     ?SecureZeroMemory_scope_exit@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@Z$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@$0A@$$T@details@wil@@@details@wil@@@1@PEAX_K@Z @ 0x1801E06B4 (-SecureZeroMemory_scope_exit@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::VerifyUserCredentials(SystemSettings::DataModel *this, HWND a2)
{
  HSTRING *v3; // r8
  int ResourceStringById; // eax
  unsigned int valid; // ebx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v10[4]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v11; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v12; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+78h] [rbp-90h]
  unsigned int v14[132]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v15[520]; // [rsp+298h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6C0h] [rbp+5B8h]

  v13 = -2LL;
  v15[0] = 0;
  *(_DWORD *)&v10[2] = 513;
  LOWORD(v14[0]) = 0;
  *(_DWORD *)v10 = 257;
  wil::SecureZeroMemory_scope_exit(&v11, (__int64)v15, 1026LL);
  wil::SecureZeroMemory_scope_exit(&v12, (__int64)v14, 514LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Users_CredentialPromptMessage",
                         &string,
                         v3);
  valid = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    valid = SystemSettings::DataModel::CollectValidCredentials(
              this,
              StringRawBuffer,
              v7,
              (WCHAR *)v15,
              &v10[2],
              v14,
              v10);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      300LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)ResourceStringById);
  }
  WindowsDeleteString(string);
  string = 0LL;
  if ( (_QWORD)v12 )
    memset((void *)v12, 0, *((unsigned __int64 *)&v12 + 1));
  if ( (_QWORD)v11 )
    memset((void *)v11, 0, *((unsigned __int64 *)&v11 + 1));
  return valid;
}
