/*
 * XREFs of SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801823FC
 * Callers:
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180181590 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801252D0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18017FFA4 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18017FFFC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x180182540 (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x180182F80 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::GetCurrentUserSid(_QWORD *a1)
{
  PSID v2; // rbx
  void **v3; // rax
  int CurrentUserToken; // eax
  unsigned int v5; // edi
  int UserSidFromToken; // eax
  void **v7; // rax
  signed int LastError; // eax
  HLOCAL v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  PSID Sid; // [rsp+58h] [rbp+28h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp+30h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp+38h] BYREF

  v2 = 0LL;
  Sid = 0LL;
  hMem = 0LL;
  hObject = 0LL;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&hObject);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken(v3);
  v5 = CurrentUserToken;
  if ( CurrentUserToken >= 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      &Sid,
      0LL);
    UserSidFromToken = SystemSettings::WorkplaceHandlers::GetUserSidFromToken(hObject);
    v5 = UserSidFromToken;
    if ( UserSidFromToken >= 0 )
    {
      v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
      v2 = Sid;
      if ( ConvertSidToStringSidW(Sid, (LPWSTR *)v7) )
      {
        v9 = hMem;
        hMem = 0LL;
        *a1 = v9;
        v5 = 0;
      }
      else
      {
        LastError = GetLastError();
        v5 = LastError;
        if ( LastError > 0 )
          v5 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        164LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)UserSidFromToken);
      v2 = Sid;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      163LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)CurrentUserToken);
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( hMem )
    LocalFree(hMem);
  if ( v2 )
    LocalFree(v2);
  return v5;
}
