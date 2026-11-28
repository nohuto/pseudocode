/*
 * XREFs of SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x18017E55C
 * Callers:
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x18017D620 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006A364 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18012A02C (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x18017E698 (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x18017F188 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::GetCurrentUserSid(_QWORD *a1)
{
  PSID v1; // rbx
  int CurrentUserToken; // eax
  unsigned int v4; // edi
  int UserSidFromToken; // eax
  HLOCAL v6; // rdi
  DWORD LastError; // ebx
  signed int v8; // eax
  HLOCAL v9; // rcx
  HLOCAL v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  HLOCAL hMem; // [rsp+48h] [rbp+28h] BYREF
  PSID Sid; // [rsp+50h] [rbp+30h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp+38h] BYREF

  v1 = 0LL;
  hMem = 0LL;
  hObject = 0LL;
  Sid = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hObject,
    0LL);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken(&hObject);
  v4 = CurrentUserToken;
  if ( CurrentUserToken < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xA7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)CurrentUserToken);
LABEL_10:
    v9 = hMem;
    goto LABEL_12;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    &Sid,
    0LL);
  UserSidFromToken = SystemSettings::WorkplaceHandlers::GetUserSidFromToken(hObject);
  v4 = UserSidFromToken;
  if ( UserSidFromToken < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xA8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)UserSidFromToken);
    v1 = Sid;
    goto LABEL_10;
  }
  v6 = hMem;
  if ( hMem )
  {
    LastError = GetLastError();
    LocalFree(v6);
    SetLastError(LastError);
  }
  v1 = Sid;
  hMem = 0LL;
  if ( !ConvertSidToStringSidW(Sid, (LPWSTR *)&hMem) )
  {
    v8 = GetLastError();
    v4 = v8;
    if ( v8 > 0 )
      v4 = (unsigned __int16)v8 | 0x80070000;
    goto LABEL_10;
  }
  v10 = hMem;
  v9 = 0LL;
  hMem = 0LL;
  v4 = 0;
  *a1 = v10;
LABEL_12:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(hObject);
    v9 = hMem;
  }
  if ( v9 )
    LocalFree(v9);
  if ( v1 )
    LocalFree(v1);
  return v4;
}
