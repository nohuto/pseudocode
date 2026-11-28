/*
 * XREFs of SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801A8650
 * Callers:
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x1801A78E0 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800707F8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180117660 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x1801A87B4 (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x1801A926C (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::GetCurrentUserSid(_QWORD *a1)
{
  PSID v2; // rbx
  int CurrentUserToken; // eax
  unsigned int v4; // edi
  int UserSidFromToken; // eax
  HLOCAL v6; // rdi
  DWORD LastError; // ebx
  signed int v8; // eax
  HLOCAL v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HLOCAL hMem; // [rsp+58h] [rbp+28h] BYREF
  PSID Sid; // [rsp+60h] [rbp+30h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp+38h] BYREF

  v2 = 0LL;
  Sid = 0LL;
  hMem = 0LL;
  hObject = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hObject,
    0LL);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken(&hObject);
  v4 = CurrentUserToken;
  if ( CurrentUserToken >= 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      &Sid,
      0LL);
    UserSidFromToken = SystemSettings::WorkplaceHandlers::GetUserSidFromToken(hObject);
    v4 = UserSidFromToken;
    if ( UserSidFromToken >= 0 )
    {
      v6 = hMem;
      if ( hMem )
      {
        LastError = GetLastError();
        LocalFree(v6);
        SetLastError(LastError);
      }
      hMem = 0LL;
      v2 = Sid;
      if ( ConvertSidToStringSidW(Sid, (LPWSTR *)&hMem) )
      {
        v9 = hMem;
        hMem = 0LL;
        *a1 = v9;
        v4 = 0;
      }
      else
      {
        v8 = GetLastError();
        v4 = v8;
        if ( v8 > 0 )
          v4 = (unsigned __int16)v8 | 0x80070000;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xA8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)UserSidFromToken);
      v2 = Sid;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xA7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)CurrentUserToken);
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( hMem )
    LocalFree(hMem);
  if ( v2 )
    LocalFree(v2);
  return v4;
}
